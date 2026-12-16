// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>&>
// 地址：0x339650
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >&>::type&&
   std::move<std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >&>(std::allocator<std::_Rb_tree_node<std::pair<int
   const, Aws::Monitoring::HttpClientMetricsType> > >&) */

type * std::
       move<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>&>
                 (allocator *param_1)

{
  return (type *)param_1;
}
