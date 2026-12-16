// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::SetTestPartResultReporterForCurrentThread 的调用。
// 名称：SetTestPartResultReporterForCurrentThread
// 地址：0x9a6f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::SetTestPartResultReporterForCurrentThread
          (UnitTestImpl *this,TestPartResultReporterInterface *param_1)

{
  SetTestPartResultReporterForCurrentThread(this,param_1);
  return;
}
