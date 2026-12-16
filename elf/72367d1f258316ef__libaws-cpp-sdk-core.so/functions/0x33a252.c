// 功能：分配节点内存并在其中构造给定的 pair<int_const,Aws::Monitoring::HttpClientMetricsType> 节点
// 名称：_M_create_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
// 地址：0x33a252
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >*
   std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_M_create_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   const&>(std::pair<int const, Aws::Monitoring::HttpClientMetricsType> const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_M_create_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
          (_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                     ((type *)param_1);
  _M_construct_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
            (this,p_Var1,ppVar2);
  return p_Var1;
}
