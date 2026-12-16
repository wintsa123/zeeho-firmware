// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<std::__cxx11::string,char_const*const&>
// 地址：0x98090
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<std::__cxx11::string,char_const*const&>(string *param_1,char **param_2)

{
  _Construct<std::__cxx11::string,char_const*const&>(param_1,param_2);
  return;
}
