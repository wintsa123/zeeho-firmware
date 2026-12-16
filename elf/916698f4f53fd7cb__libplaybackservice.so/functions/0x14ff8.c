// 功能：实现 prepare：处理相关业务逻辑；调用 playback::SwapPlayer::prepare、LogPrint，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：prepare
// 地址：0x14ff8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::prepare(bool, bool) */

undefined4 playback::SwapPlayer::prepare(bool param_1,bool param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","prepare",0xcc,
             "have not create player\n");
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x00015000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_2);
  return uVar2;
}
