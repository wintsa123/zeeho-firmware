// 功能：从红黑树节点存储的 pair<int_const,Aws::Monitoring::HttpClientMetricsType> 中取出 const 键引用
// 名称：_S_key
// 地址：0x3399ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_S_key(std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   const*) */

undefined4
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
                   _M_valptr((_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                              *)param_1);
  uVar2 = _Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator()
                    (a_Stack_c,ppVar1);
  return uVar2;
}
