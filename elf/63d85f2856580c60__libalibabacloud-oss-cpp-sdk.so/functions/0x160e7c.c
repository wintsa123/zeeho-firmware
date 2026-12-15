// 功能：通过过程链接表转发对 std::_Rb_tree::_M_destroy_node 的调用。
// 名称：_M_destroy_node
// 地址：0x160e7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                  *this,_Rb_tree_node *param_1)

{
  _M_destroy_node(this,param_1);
  return;
}
