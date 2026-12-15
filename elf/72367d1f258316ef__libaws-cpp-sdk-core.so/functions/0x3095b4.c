// 功能：通过过程链接表转发对 std::_Rb_tree::_S_right 的调用。
// 名称：_S_right
// 地址：0x3095b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
     ::_S_right(_Rb_tree_node_base *param_1)

{
  _S_right(param_1);
  return;
}
