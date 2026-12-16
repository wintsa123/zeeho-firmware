// 功能：实现 CsrBtCmFlushCmCacheStopTimer：复制、移动或整理数据；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmFlushCmCacheStopTimer
// 地址：0x19979c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmFlushCmCacheStopTimer(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xb8) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0xb8),0);
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
