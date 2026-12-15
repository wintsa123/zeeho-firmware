// 功能：通过过程链接表转发对 std::_Rb_tree_const_iterator::_Rb_tree_const_iterator 的调用。
// 名称：_Rb_tree_const_iterator
// 地址：0x1c7204
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
::_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
           *this,_Rb_tree_node_base *param_1)

{
  _Rb_tree_const_iterator(this,param_1);
  return;
}
