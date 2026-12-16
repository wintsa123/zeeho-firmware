// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0xd12ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::_M_get_Tp_allocator() const */

_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> * __thiscall
std::_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_M_get_Tp_allocator(_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
                    *this)

{
  return this;
}
