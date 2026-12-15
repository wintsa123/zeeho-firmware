// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0x33a1fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> > >::begin() */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::begin(_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *)
             &local_c,*(_Rb_tree_node_base **)(this + 0xc));
  return local_c;
}
