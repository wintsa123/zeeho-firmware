// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::__cxx11::string_const&>
// 地址：0x16d438
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_create_node<std::__cxx11::string_const&>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,string *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::__cxx11::string_const&>(this,param_1);
  return p_Var1;
}
