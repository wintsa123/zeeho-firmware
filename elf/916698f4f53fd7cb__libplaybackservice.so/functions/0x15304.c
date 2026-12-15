// 功能：SwapPlayer：读取 速度。
// 名称：getSpeed
// 地址：0x15304
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::getSpeed() */

undefined4 __thiscall playback::SwapPlayer::getSpeed(SwapPlayer *this)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","getSpeed",0x13f,
             "have not create player\n");
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001530c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x40))();
  return uVar1;
}
