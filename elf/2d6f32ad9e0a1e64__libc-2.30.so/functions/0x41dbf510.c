// 功能：实现 feof_unlocked：处理相关业务逻辑；返回处理结果。
// 名称：feof_unlocked
// 地址：0x41dbf510
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int feof_unlocked(FILE *__stream)

{
  return (__stream->_flags & 0x1fU) >> 4;
}
