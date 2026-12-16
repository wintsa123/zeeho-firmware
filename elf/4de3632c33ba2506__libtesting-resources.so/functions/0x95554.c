// 功能：通过过程链接表转发对 testing::internal::BoolFromGTestEnv 的调用。
// 名称：BoolFromGTestEnv
// 地址：0x95554
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::BoolFromGTestEnv(char *param_1,bool param_2)

{
  BoolFromGTestEnv(param_1,param_2);
  return;
}
