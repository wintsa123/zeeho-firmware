// 功能：通过过程链接表转发对 testing::internal::String::CStringEquals 的调用。
// 名称：CStringEquals
// 地址：0x9b630
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::String::CStringEquals(char *param_1,char *param_2)

{
  CStringEquals(param_1,param_2);
  return;
}
