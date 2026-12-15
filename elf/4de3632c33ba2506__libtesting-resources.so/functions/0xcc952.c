// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0xcc952
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_M_deallocate(testing::internal::TraceInfo*, unsigned int) */

void __thiscall
std::_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_M_deallocate(_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
              *this,TraceInfo *param_1,uint param_2)

{
  if (param_1 != (TraceInfo *)0x0) {
    allocator_traits<std::allocator<testing::internal::TraceInfo>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
