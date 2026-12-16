// 功能：通过过程链接表转发对 testing::internal::TypeParameterizedTestSuiteRegistry::RegisterInstantiation 的调用。
// 名称：RegisterInstantiation
// 地址：0x99d64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::RegisterInstantiation
          (TypeParameterizedTestSuiteRegistry *this,char *param_1)

{
  RegisterInstantiation(this,param_1);
  return;
}
