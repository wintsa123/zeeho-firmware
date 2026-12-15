// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_00446ba8
// 地址：0x446ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00446ba8(undefined4 *param_1)

{
  aws_mem_release(*param_1,param_1);
  return;
}
