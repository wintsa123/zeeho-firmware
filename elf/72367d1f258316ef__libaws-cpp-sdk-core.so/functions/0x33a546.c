// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
// 地址：0x33a546
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >::construct<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> const&>(std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>*, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> const&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
construct<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  ppVar1 = std::forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                     ((type *)param_2);
  puVar2 = operator_new(8,param_1);
  uVar3 = *(undefined4 *)(ppVar1 + 4);
  *puVar2 = *(undefined4 *)ppVar1;
  puVar2[1] = uVar3;
  return;
}
