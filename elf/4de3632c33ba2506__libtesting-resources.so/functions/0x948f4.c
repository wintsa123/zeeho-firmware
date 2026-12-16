// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<testing::internal::TraceInfo>
// 地址：0x948f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<testing::internal::TraceInfo>::destroy<testing::internal::TraceInfo>
          (new_allocator<testing::internal::TraceInfo> *this,TraceInfo *param_1)

{
  destroy<testing::internal::TraceInfo>(this,param_1);
  return;
}
