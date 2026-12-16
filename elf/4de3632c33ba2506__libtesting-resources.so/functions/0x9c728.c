// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::pointer 的调用。
// 名称：pointer
// 地址：0x9c728
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::pointer(ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
          *this)

{
  pointer(this);
  return;
}
