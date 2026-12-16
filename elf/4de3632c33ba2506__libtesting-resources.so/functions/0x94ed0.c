// 功能：通过过程链接表转发对 testing::internal::GTestMutexLock::GTestMutexLock 的调用。
// 名称：GTestMutexLock
// 地址：0x94ed0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::GTestMutexLock::GTestMutexLock(GTestMutexLock *this,MutexBase *param_1)

{
  GTestMutexLock(this,param_1);
  return;
}
