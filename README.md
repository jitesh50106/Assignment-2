Overview

This is a simple console-based obstacle game written in C for Windows. The player controls a car (represented by A) and must avoid obstacles (represented by X) appearing in three lanes. 
The game includes background music, score tracking, lives system, leaderboard, and auto-restart after the game ends.

Features -:

1. Background Music

  . The game plays bg.wav in a loop using the PlaySound function.

2. Player Controls

   .Left Arrow (←) → Move car left

   .Right Arrow (→) → Move car right

3. Lives System

   .Player starts with 3 lives.

   .Collision with an obstacle (X) decreases lives by 1.

   .Game ends when all lives are lost.

4. Score System

   .Every successfully dodged obstacle increases the score by 10 points.

   .Score and remaining lives are displayed at the top of the screen.

   .Leaderboard

   .Tracks the highest score in the current session.

   .Displays the top score after each game ends.

5. Auto-Restart / Replay Option

   .After game over, the player is prompted to play again (Y/N).

   .Choosing Y restarts the game with lives reset and score set to zero.

   .Choosing N exits the game.

6. How to Play

   a.Start the game.

   b.Avoid the obstacles by moving left or right using arrow keys.

   c.The game ends when all lives are lost.

   d.After game over, check the highest score on the leaderboard.

   e.Choose Y to play again or N to exit.
