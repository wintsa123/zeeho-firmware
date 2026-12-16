// 功能：通过过程链接表转发对 std::_Rb_tree::_M_drop_node 的调用。
// 名称：_M_drop_node
// 地址：0x2f4624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_M_drop_node(_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
               *this,_Rb_tree_node *param_1)

{
  _M_drop_node(this,param_1);
  return;
}
