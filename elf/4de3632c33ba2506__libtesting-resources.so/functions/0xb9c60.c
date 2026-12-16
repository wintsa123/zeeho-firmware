// 功能：析构 ThreadLocalValueHolderBase 对象。
// 名称：~ThreadLocalValueHolderBase
// 地址：0xb9c60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocalValueHolderBase::~ThreadLocalValueHolderBase() */

ThreadLocalValueHolderBase * __thiscall
testing::internal::ThreadLocalValueHolderBase::~ThreadLocalValueHolderBase
          (ThreadLocalValueHolderBase *this)

{
  ~ThreadLocalValueHolderBase(this);
  operator_delete(this);
  return this;
}
