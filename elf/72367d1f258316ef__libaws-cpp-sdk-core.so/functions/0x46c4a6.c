// 功能：将调用转交给 aws_crt_statistics_socket_reset。
// 名称：FUN_0046c4a6
// 地址：0x46c4a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046c4a6(int param_1)

{
  aws_crt_statistics_socket_reset(*(int *)(param_1 + 0xc) + 0x90);
  return;
}
