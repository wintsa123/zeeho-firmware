// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::SetGlobalTestPartResultReporter 的调用。
// 名称：SetGlobalTestPartResultReporter
// 地址：0x9c44c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::SetGlobalTestPartResultReporter
          (UnitTestImpl *this,TestPartResultReporterInterface *param_1)

{
  SetGlobalTestPartResultReporter(this,param_1);
  return;
}
