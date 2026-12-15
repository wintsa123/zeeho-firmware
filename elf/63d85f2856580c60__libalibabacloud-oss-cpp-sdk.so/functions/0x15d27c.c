// 功能：通过过程链接表转发对 std::forward_as_tuple 的调用。
// 名称：forward_as_tuple<std::__cxx11::string>
// 地址：0x15d27c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::forward_as_tuple<std::__cxx11::string>(string *param_1)

{
  forward_as_tuple<std::__cxx11::string>(param_1);
  return;
}
