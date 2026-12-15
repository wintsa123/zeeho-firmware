// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
// 地址：0x33a49c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > > >::construct<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> const&>(std::allocator<std::_Rb_tree_node<std::pair<int
   const, Aws::Monitoring::HttpClientMetricsType> > >&, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>*, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> const&) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>>
     ::
     construct<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
               (allocator *param_1,pair *param_2,pair *param_3)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                     ((type *)param_3);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
  construct<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
              *)param_1,param_2,ppVar1);
  return;
}
