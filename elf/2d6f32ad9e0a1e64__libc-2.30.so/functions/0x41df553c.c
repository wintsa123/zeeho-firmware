// 功能：调用 FUN_41df4e84 并返回其结果。
// 名称：re_match
// 地址：0x41df553c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int re_match(re_pattern_buffer *__buffer,char *__string,int __length,int __start,
            re_registers *__regs)

{
  int iVar1;

  iVar1 = FUN_41df4e84(__buffer);
  return iVar1;
}
