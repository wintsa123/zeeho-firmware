// 功能：通过过程链接表转发对 std::__detail::_Node_iterator::_Node_iterator 的调用。
// 名称：_Node_iterator
// 地址：0x2ffcc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Node_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
::_Node_iterator(_Node_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
                 *this,_Hash_node *param_1)

{
  _Node_iterator(this,param_1);
  return;
}
