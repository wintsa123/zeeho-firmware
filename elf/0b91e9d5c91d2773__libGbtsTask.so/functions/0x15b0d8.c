// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMessageQueuePop、CsrBtCmFreeUpstreamMessageContents、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0015b0d8
// 地址：0x15b0d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b0d8(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  while (iVar1 = CsrMessageQueuePop(param_1 + 0xe8,&local_22,&local_20), iVar1 != 0) {
    CsrBtCmFreeUpstreamMessageContents(local_22,local_20);
    CsrPmemFree(local_20);
  }
  bVar2 = local_1c != __stack_chk_guard;
  *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(param_1 + 0xe4);
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
