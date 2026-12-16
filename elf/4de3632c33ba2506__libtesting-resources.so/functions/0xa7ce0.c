// 功能：UnitTestImpl::SetGlobalTestPartResultReporter：在互斥锁保护下替换全局报告器。
// 名称：SetGlobalTestPartResultReporter
// 地址：0xa7ce0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::SetGlobalTestPartResultReporter(testing::TestPartResultReporterInterface*)
    */

void __thiscall
testing::internal::UnitTestImpl::SetGlobalTestPartResultReporter
          (UnitTestImpl *this,TestPartResultReporterInterface *param_1)

{
  GTestMutexLock aGStack_c [4];

  GTestMutexLock::GTestMutexLock(aGStack_c,(MutexBase *)(this + 0x34));
  *(TestPartResultReporterInterface **)(this + 0x30) = param_1;
  GTestMutexLock::~GTestMutexLock(aGStack_c);
  return;
}
