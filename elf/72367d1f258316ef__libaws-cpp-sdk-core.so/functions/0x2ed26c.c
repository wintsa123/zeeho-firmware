// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
// 地址：0x2ed26c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
     ::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(allocator *param_1)

{
  allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(param_1);
  return;
}
