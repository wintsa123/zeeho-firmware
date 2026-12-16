// 功能：通过过程链接表转发对 std::__cxx11::string::replace 的调用。
// 名称：replace
// 地址：0x160240
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::replace(uint param_1,uint param_2,string *param_3)

{
  replace(param_1,param_2,param_3);
  return;
}
