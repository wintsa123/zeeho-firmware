// 功能：析构 ValueHolder 对象。
// 名称：~ValueHolder
// 地址：0xd5eac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolder::~ValueHolder() */

ValueHolder * __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::ValueHolder::~ValueHolder(ValueHolder *this)

{
  ~ValueHolder(this);
  operator_delete(this);
  return this;
}
