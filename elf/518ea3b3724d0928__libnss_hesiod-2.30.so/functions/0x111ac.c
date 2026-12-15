// 功能：调用 free 释放堆内存。
// 名称：FUN_000111ac
// 地址：0x111ac
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000111ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = *puVar1;
  free((void *)param_1[1]);
  free((void *)*param_1);
  free(param_1);
  *puVar1 = uVar2;
  return;
}
