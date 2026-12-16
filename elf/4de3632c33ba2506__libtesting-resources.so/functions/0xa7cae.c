// 功能：UnitTestImpl::GetGlobalTestPartResultReporter：在互斥锁保护下返回当前全局报告器。
// 名称：GetGlobalTestPartResultReporter
// 地址：0xa7cae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::GetGlobalTestPartResultReporter() */

undefined4 __thiscall
testing::internal::UnitTestImpl::GetGlobalTestPartResultReporter(UnitTestImpl *this)

{
  undefined4 uVar1;
  GTestMutexLock aGStack_14 [8];

  GTestMutexLock::GTestMutexLock(aGStack_14,(MutexBase *)(this + 0x34));
  uVar1 = *(undefined4 *)(this + 0x30);
  GTestMutexLock::~GTestMutexLock(aGStack_14);
  return uVar1;
}
