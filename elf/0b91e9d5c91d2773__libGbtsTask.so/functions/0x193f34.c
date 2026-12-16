// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtSdSendReadServicesCfm、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00193f34
// 地址：0x193f34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00193f34(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 6) == '\x06') {
    if (*(short *)(*(int *)(param_1 + 0x10) + 0xce) != 0) {
      param_3 = 0xf;
      param_2 = 0;
    }
    CsrBtSdSendReadServicesCfm(param_1,*(int *)(param_1 + 0x10),param_2,param_3);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),0);
  }
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 6) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdUtilGo2Idle(param_1);
  return;
}
