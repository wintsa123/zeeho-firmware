// 功能：通过过程链接表转发对 std::_Rb_tree_iterator::_Rb_tree_iterator 的调用。
// 名称：_Rb_tree_iterator
// 地址：0x2eea94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
::_Rb_tree_iterator(_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
                    *this,_Rb_tree_node_base *param_1)

{
  _Rb_tree_iterator(this,param_1);
  return;
}
