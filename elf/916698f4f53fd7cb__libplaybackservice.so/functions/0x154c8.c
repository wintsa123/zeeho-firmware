// 功能：SwapPlayer：设置 Property。
// 名称：setProperty
// 地址：0x154c8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::setProperty(char const*, char const*, void*, int) */

undefined4 playback::SwapPlayer::setProperty(char *param_1,char *param_2,void *param_3,int param_4)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","setProperty",0x184,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x000154dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x50))();
  return uVar1;
}
