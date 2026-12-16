// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<unsigned_char*>
// 地址：0x2ea844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<unsigned_char*>(uchar **param_1,uchar **param_2)

{
  swap<unsigned_char*>(param_1,param_2);
  return;
}
