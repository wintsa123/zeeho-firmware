// 功能：通过过程链接表转发对 std::__detail::_Node_iterator::_Node_iterator 的调用。
// 名称：_Node_iterator
// 地址：0x30b700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
::_Node_iterator(_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
                 *this,_Hash_node *param_1)

{
  _Node_iterator(this,param_1);
  return;
}
