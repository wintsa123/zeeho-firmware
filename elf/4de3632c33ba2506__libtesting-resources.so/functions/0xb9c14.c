// 功能：析构 GTestMutexLock 对象。
// 名称：~GTestMutexLock
// 地址：0xb9c14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestMutexLock::~GTestMutexLock() */

GTestMutexLock * __thiscall testing::internal::GTestMutexLock::~GTestMutexLock(GTestMutexLock *this)

{
  MutexBase::Unlock(*(MutexBase **)this);
  return this;
}
