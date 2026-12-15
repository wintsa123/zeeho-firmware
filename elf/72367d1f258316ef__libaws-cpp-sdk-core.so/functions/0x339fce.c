// 功能：返回红黑树节点中保存的 std::pair<键,值> 值对象的地址（含非 const 重载）
// 名称：_M_valptr
// 地址：0x339fce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >::_M_valptr()
   const */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::_M_valptr
          (_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
          _M_ptr((__aligned_membuf<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *)
                 (this + 0x10));
  return uVar1;
}
