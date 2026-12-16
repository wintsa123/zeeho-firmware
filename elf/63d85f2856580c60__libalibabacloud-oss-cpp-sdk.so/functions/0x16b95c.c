// 功能：通过过程链接表转发对 std::__cxx11::string::reserve 的调用。
// 名称：reserve
// 地址：0x16b95c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::reserve(uint param_1)

{
  reserve(param_1);
  return;
}
