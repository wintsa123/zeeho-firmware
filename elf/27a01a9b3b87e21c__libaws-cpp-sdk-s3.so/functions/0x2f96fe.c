// 功能：构造 _Rb_tree_iterator 对象。
// 名称：_Rb_tree_iterator
// 地址：0x2f96fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value>
   >::_Rb_tree_iterator(std::_Rb_tree_node_base*) */

_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
* __thiscall
std::
_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
::_Rb_tree_iterator(_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
                    *this,_Rb_tree_node_base *param_1)

{
  *(_Rb_tree_node_base **)this = param_1;
  return this;
}
