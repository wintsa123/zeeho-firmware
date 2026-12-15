// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<testing::internal::TraceInfo_const&>
// 地址：0x970e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
_M_realloc_insert<testing::internal::TraceInfo_const&>(void)

{
  _M_realloc_insert<testing::internal::TraceInfo_const&>();
  return;
}
