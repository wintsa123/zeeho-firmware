// 功能：通过过程链接表转发对 testing::internal::MutexBase::Lock 的调用。
// 名称：Lock
// 地址：0x9a5a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::MutexBase::Lock(MutexBase *this)

{
  Lock(this);
  return;
}
