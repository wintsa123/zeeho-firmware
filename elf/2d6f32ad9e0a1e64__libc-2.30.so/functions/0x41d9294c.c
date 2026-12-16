// 功能：实现 ispunct：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：ispunct
// 地址：0x41d9294c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ispunct(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(ushort *)(*(int *)((undefined *)0x14 + iVar1) + param_1 * 2) & 4;
}
