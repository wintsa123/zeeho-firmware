// 功能：启动 AtFeatureSearch。
// 名称：startAtFeatureSearch
// 地址：0x17dab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startAtFeatureSearch(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(short *)(iVar2 + 0x96) == 0x96) {
    *(undefined4 *)(iVar2 + 0x1c) = 2;
    *(undefined4 *)(iVar2 + 0x20) = 2;
    sendCindSupport();
  }
  else {
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    sendBrsf();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfCancelAcceptCheck(param_1);
  return;
}
