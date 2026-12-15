// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x16d5a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  _Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>(param_1);
  return;
}
