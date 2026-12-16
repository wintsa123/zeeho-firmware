// 功能：通过过程链接表转发对 std::istream::readsome 的调用。
// 名称：readsome
// 地址：0x30c5e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::istream::readsome(char *param_1,int param_2)

{
  readsome(param_1,param_2);
  return;
}
