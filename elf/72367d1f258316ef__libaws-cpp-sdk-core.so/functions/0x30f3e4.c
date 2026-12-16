// 功能：通过过程链接表转发对 std::advance 的调用。
// 名称：advance<unsigned_char_const*,unsigned_int>
// 地址：0x30f3e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::advance<unsigned_char_const*,unsigned_int>(uchar **param_1,uint param_2)

{
  advance<unsigned_char_const*,unsigned_int>(param_1,param_2);
  return;
}
