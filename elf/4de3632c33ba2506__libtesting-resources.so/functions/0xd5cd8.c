// 功能：构造 ValueHolder 对象。
// 名称：ValueHolder
// 地址：0xd5cd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolder::ValueHolder() */

ValueHolder * __thiscall
testing::internal::
ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::ValueHolder::ValueHolder(ValueHolder *this)

{
  ThreadLocalValueHolderBase::ThreadLocalValueHolderBase((ThreadLocalValueHolderBase *)this);
  *(undefined ***)this = &PTR__ValueHolder_000eb728;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::vector
            ((vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *)
             (this + 4));
  return this;
}
