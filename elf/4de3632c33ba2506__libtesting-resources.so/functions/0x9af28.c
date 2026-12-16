// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::CreateKey 的调用。
// 名称：CreateKey
// 地址：0x9af28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::
     ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
     ::CreateKey(void)

{
  CreateKey();
  return;
}
