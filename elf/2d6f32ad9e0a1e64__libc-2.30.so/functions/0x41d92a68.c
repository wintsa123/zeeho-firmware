// 功能：实现 isascii：处理相关业务逻辑；返回处理结果。
// 名称：isascii
// 地址：0x41d92a68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isascii(int __c)

{
  return (uint)((__c & 0xffffff80U) == 0);
}
