// 功能：调用 operator_new 分配对象存储空间。
// 名称：MakeNewHolder
// 地址：0xd5aaa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::DefaultValueHolderFactory::MakeNewHolder()
   const */

ValueHolder *
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::DefaultValueHolderFactory::MakeNewHolder(void)

{
  ValueHolder *this;

  this = operator_new(0x10);
  ValueHolder::ValueHolder(this);
  return this;
}
