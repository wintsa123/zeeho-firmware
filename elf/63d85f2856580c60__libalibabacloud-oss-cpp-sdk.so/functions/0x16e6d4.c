// 功能：通过过程链接表转发对 std::__cxx11::string::insert 的调用。
// 名称：insert
// 地址：0x16e6d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::insert(uint param_1,string *param_2)

{
  insert(param_1,param_2);
  return;
}
