// 功能：构造 allocator 对象。
// 名称：allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
// 地址：0x3391f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >(std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> > const&) */

allocator *
std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
  new_allocator((new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
                 *)param_1);
  return param_1;
}
