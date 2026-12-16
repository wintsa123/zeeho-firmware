// 功能：实现 __errno_location：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：__errno_location
// 地址：0x41d88d18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return (int *)((undefined *)0x8 + iVar1);
}
