// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::AddTestInfo 的调用。
// 名称：AddTestInfo
// 地址：0x9b990
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::AddTestInfo
          (UnitTestImpl *this,_func_void *param_1,_func_void *param_2,TestInfo *param_3)

{
  AddTestInfo(this,param_1,param_2,param_3);
  return;
}
