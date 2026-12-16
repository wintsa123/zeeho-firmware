// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
// 地址：0x98b40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::internal::TraceInfo>::
construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>
          (new_allocator<testing::internal::TraceInfo> *this,TraceInfo *param_1,TraceInfo *param_2)

{
  construct<testing::internal::TraceInfo,testing::internal::TraceInfo_const&>(this,param_1,param_2);
  return;
}
