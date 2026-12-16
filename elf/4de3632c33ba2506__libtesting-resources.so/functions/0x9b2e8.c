// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::ValueHolder::~ValueHolder 的调用。
// 名称：~ValueHolder
// 地址：0x9b2e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::ValueHolder::~ValueHolder(ValueHolder *this)

{
  ~ValueHolder(this);
  return;
}
