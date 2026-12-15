// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
// 地址：0x307f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
     ::destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(pair *param_1)

{
  destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(param_1);
  return;
}
