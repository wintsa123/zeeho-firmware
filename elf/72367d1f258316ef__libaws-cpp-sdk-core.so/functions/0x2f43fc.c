// 功能：通过过程链接表转发对 std::__pair_get::__get 的调用。
// 名称：__get<std::__cxx11::string_const,std::__cxx11::string>
// 地址：0x2f43fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * std::__pair_get<0u>::__get<std::__cxx11::string_const,std::__cxx11::string>(pair *param_1)

{
  string *psVar1;

  psVar1 = __get<std::__cxx11::string_const,std::__cxx11::string>(param_1);
  return psVar1;
}
