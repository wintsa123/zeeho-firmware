// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_004608a4
// 地址：0x4608a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004608a4(undefined4 *param_1)

{
  aws_mem_release(*param_1,param_1);
  return;
}
