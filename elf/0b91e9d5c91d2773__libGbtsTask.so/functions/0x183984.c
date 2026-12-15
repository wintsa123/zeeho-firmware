// 功能：实现 CsrBtScStopBondableTimer：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScStopBondableTimer
// 地址：0x183984
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScStopBondableTimer(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x138) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x138),0);
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
