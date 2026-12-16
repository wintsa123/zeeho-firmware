// 功能：构造 _Rb_tree_iterator 对象。
// 名称：_Rb_tree_iterator
// 地址：0x33942c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >::_Rb_tree_iterator(std::_Rb_tree_node_base*) */

_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> * __thiscall
std::_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
_Rb_tree_iterator(_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                  *this,_Rb_tree_node_base *param_1)

{
  *(_Rb_tree_node_base **)this = param_1;
  return this;
}
