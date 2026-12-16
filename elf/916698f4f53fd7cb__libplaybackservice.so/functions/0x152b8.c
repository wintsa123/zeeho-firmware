// 功能：SwapPlayer：设置 速度。
// 名称：setSpeed
// 地址：0x152b8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::setSpeed(double) */

undefined4 playback::SwapPlayer::setSpeed(double param_1)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","setSpeed",0x134,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x000152c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x3c))(SUB84(param_1,0));
  return uVar1;
}
