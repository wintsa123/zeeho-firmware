// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::__cxx11::string_const*,std::__cxx11::string*>
// 地址：0x2f74bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::uninitialized_copy<std::__cxx11::string_const*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = uninitialized_copy<std::__cxx11::string_const*,std::__cxx11::string*>
                     (param_1,param_2,param_3);
  return psVar1;
}
