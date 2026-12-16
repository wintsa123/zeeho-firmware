// 功能：UnitTestImpl::SetTestPartResultReporterForCurrentThread：替换当前线程绑定的结果报告器。
// 名称：SetTestPartResultReporterForCurrentThread
// 地址：0xa7d32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::SetTestPartResultReporterForCurrentThread(testing::TestPartResultReporterInterface*)
    */

void __thiscall
testing::internal::UnitTestImpl::SetTestPartResultReporterForCurrentThread
          (UnitTestImpl *this,TestPartResultReporterInterface *param_1)

{
  TestPartResultReporterInterface *local_10;
  UnitTestImpl *local_c;

  local_10 = param_1;
  local_c = this;
  ThreadLocal<testing::TestPartResultReporterInterface*>::set
            ((ThreadLocal<testing::TestPartResultReporterInterface*> *)(this + 0x54),&local_10);
  return;
}
