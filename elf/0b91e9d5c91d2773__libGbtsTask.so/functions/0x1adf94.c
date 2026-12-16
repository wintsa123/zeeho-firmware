// 功能：实现 CsrBtCmDmUnlockQueueex：执行同步、等待或加解锁操作；调用 block、CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmUnlockQueueex
// 地址：0x1adf94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001adfba) */

void CsrBtCmDmUnlockQueueex(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x13) = 0;
  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x150) != 0)) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x150),0);
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
