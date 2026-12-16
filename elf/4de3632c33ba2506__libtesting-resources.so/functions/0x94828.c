// 功能：通过过程链接表转发对 testing::internal::UnitTestImpl::GetTestSuite 的调用。
// 名称：GetTestSuite
// 地址：0x94828
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::UnitTestImpl::GetTestSuite
          (UnitTestImpl *this,char *param_1,char *param_2,_func_void *param_3,_func_void *param_4)

{
  GetTestSuite(this,param_1,param_2,param_3,param_4);
  return;
}
