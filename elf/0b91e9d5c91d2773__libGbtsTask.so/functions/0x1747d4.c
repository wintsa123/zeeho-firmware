// 功能：实现 cancelAtResponseTimer：处理相关业务逻辑；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：cancelAtResponseTimer
// 地址：0x1747d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cancelAtResponseTimer(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [4];
  int local_14;

  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  local_14 = __stack_chk_guard;
  iVar1 = *(int *)(*(int *)(iVar2 + 0x84) + 0x14);
  if (iVar1 != 0) {
    CsrSchedTimerCancel(iVar1,auStack_1a,auStack_18);
    *(undefined4 *)(*(int *)(iVar2 + 0x84) + 0x14) = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
