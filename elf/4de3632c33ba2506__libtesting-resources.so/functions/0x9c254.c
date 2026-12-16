// 功能：通过过程链接表转发对 testing::TestResult::ValidateTestProperty 的调用。
// 名称：ValidateTestProperty
// 地址：0x9c254
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestResult::ValidateTestProperty(string *param_1,TestProperty *param_2)

{
  ValidateTestProperty(param_1,param_2);
  return;
}
