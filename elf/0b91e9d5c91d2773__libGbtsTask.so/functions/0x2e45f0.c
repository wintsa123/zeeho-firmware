// 功能：实现 CsrBtGattResetConnTimer：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattResetConnTimer
// 地址：0x2e45f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattResetConnTimer(int param_1)

{
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x48) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x48),0,&local_18);
    *(undefined4 *)(param_1 + 0x48) = 0;
    CsrPmemFree(local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
