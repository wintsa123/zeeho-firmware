// 功能：调用 FUN_41df51e0 并返回其结果。
// 名称：re_search_2
// 地址：0x41df5598
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int re_search_2(re_pattern_buffer *__buffer,char *__string1,int __length1,char *__string2,
               int __length2,int __start,int __range,re_registers *__regs,int __stop)

{
  int iVar1;

  iVar1 = FUN_41df51e0(__buffer);
  return iVar1;
}
