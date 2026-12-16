// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_005688cc
// 地址：0x5688cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005688cc(undefined4 param_1)

{
  aws_mem_release(DAT_00692a68,param_1);
  return;
}
