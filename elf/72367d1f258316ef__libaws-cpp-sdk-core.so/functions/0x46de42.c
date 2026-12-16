// 功能：将调用转交给 aws_mem_release。
// 名称：FUN_0046de42
// 地址：0x46de42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046de42(int param_1)

{
  aws_mem_release(*(undefined4 *)(param_1 + 0x14),param_1);
  return;
}
