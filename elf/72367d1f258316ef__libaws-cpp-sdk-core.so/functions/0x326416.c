// 功能：把 std::vector<std::string> 元素迁移到新存储，必要时析构原元素
// 名称：_S_do_relocate
// 地址：0x326416
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_S_do_relocate(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string >&, std::integral_constant<bool, true>) */

string * std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_S_do_relocate
                   (string *param_1,string *param_2,string *param_3,allocator *param_4)

{
  string *psVar1;

  psVar1 = __relocate_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
