// 功能：实现 ferror_unlocked：处理相关业务逻辑；返回处理结果。
// 名称：ferror_unlocked
// 地址：0x41dbf518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ferror_unlocked(FILE *__stream)

{
  return (__stream->_flags & 0x3fU) >> 5;
}
