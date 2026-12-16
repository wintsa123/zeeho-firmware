// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::GetOrCreateValue 的调用。
// 名称：GetOrCreateValue
// 地址：0x96508
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::GetOrCreateValue(ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                   *this)

{
  GetOrCreateValue(this);
  return;
}
