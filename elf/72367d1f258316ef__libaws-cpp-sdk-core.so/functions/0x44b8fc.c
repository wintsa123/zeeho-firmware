// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_0044b8fc
// 地址：0x44b8fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044b8fc(int param_1)

{
  aws_mem_release(**(undefined4 **)(param_1 + 0xc),*(undefined4 **)(param_1 + 0xc));
  return;
}
