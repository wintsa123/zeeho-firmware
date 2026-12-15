// 功能：析构包含 shared_ptr 成员的对象：依次释放 +0x54 的 shared_ptr 控制块、+0x38 的 std::_Rb_tree<string,pair<string,string>>、两处 std::string 及 +4 的 shared_ptr 控制块，并返回对象地址。
// 名称：FUN_00034d5e
// 地址：0x34d5e
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_00034d5e(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x54));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(param_1 + 0x38));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 4));
  return param_1;
}
