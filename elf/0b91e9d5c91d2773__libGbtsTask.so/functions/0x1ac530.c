// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMessageQueuePop、L2CA_FreePrimitive、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ac530
// 地址：0x1ac530
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001ac530(int param_1)

{
  int iVar1;
  undefined1 auStack_22 [2];
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  while (iVar1 = CsrMessageQueuePop(param_1 + 0x18,auStack_22,&local_20), iVar1 != 0) {
    L2CA_FreePrimitive(local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
