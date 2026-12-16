// 功能：构造 GTestMutexLock 对象。
// 名称：GTestMutexLock
// 地址：0xb9bf0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestMutexLock::GTestMutexLock(testing::internal::MutexBase*) */

GTestMutexLock * __thiscall
testing::internal::GTestMutexLock::GTestMutexLock(GTestMutexLock *this,MutexBase *param_1)

{
  *(MutexBase **)this = param_1;
  MutexBase::Lock(*(MutexBase **)this);
  return this;
}
