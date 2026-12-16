// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_00463684
// 地址：0x463684
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00463684(int param_1)

{
  aws_mem_release(*(undefined4 *)(param_1 + 0x58),param_1);
  return;
}
