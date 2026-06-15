// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NBGGameModeBase.generated.h"

class ANBGPlayerController;

/**
 * 
 */
UCLASS()
class NUMBERBASEBALLGAME_API ANBGGameModeBase : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANBGGameModeBase();

	virtual void OnPostLogin(AController* NewPlayer) override;

	FString GenerateSecretNumber();

	bool IsGuessInput(const FString& InNumberString);

	FString JudgeResult(const FString& InSecretNumberString, const FString& InGuessNumberString);

	void PrintChatMessageString(ANBGPlayerController* InChattingPlayerController, const FString& InChatMessageString);

	void IncreaseGuessCount(ANBGPlayerController* InChattingPlayerController);

	void ResetGame();
	
	void JudgeGame(ANBGPlayerController* InChattingPlayerController, int InStrikeCount);

protected:
	virtual void BeginPlay() override;

protected:
	FString SecretNumberString;

	TArray<TWeakObjectPtr<ANBGPlayerController>> AllPlayerControllers;
};
