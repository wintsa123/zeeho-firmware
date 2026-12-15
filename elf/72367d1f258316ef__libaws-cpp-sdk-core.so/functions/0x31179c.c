// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::__cxx11::string_const&,long_long&>
// 地址：0x31179c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
     ::_M_emplace_unique<std::__cxx11::string_const&,long_long&>(string *param_1,longlong *param_2)

{
  _M_emplace_unique<std::__cxx11::string_const&,long_long&>(param_1,param_2);
  return;
}
