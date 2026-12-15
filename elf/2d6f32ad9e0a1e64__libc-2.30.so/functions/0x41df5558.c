// 功能：调用 FUN_41df4e84 并返回其结果。
// 名称：re_search
// 地址：0x41df5558
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int re_search(re_pattern_buffer *__buffer,char *__string,int __length,int __start,int __range,
             re_registers *__regs)

{
  int iVar1;

  iVar1 = FUN_41df4e84(__buffer);
  return iVar1;
}
