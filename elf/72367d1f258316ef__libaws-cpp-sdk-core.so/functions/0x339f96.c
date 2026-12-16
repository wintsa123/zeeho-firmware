// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
// 地址：0x339f96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > > >::destroy<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >(std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >&, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>>
     ::destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
  destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>((pair *)param_1);
  return;
}
