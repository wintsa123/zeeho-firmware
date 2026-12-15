// 功能：按给定距离移动迭代器。
// 名称：advance<unsigned_char_const*,unsigned_int>
// 地址：0x36811e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<unsigned char const*, unsigned int>(unsigned char const*&, unsigned int) */

void std::advance<unsigned_char_const*,unsigned_int>(uchar **param_1,uint param_2)

{
  __iterator_category<unsigned_char_const*>(param_1);
  __advance<unsigned_char_const*,int>(param_1,param_2);
  return;
}
