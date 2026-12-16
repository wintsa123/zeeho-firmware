// 功能：调用 free 释放堆内存。
// 名称：FUN_41dcf584
// 地址：0x41dcf584
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dcf584(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  free(*(void **)((undefined *)0x2c + iVar1));
  return;
}
