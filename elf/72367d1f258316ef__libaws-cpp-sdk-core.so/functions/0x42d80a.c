// 功能：将调用转交给 aws_crt_statistics_http1_channel_reset。
// 名称：FUN_0042d80a
// 地址：0x42d80a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042d80a(int param_1)

{
  aws_crt_statistics_http1_channel_reset(*(int *)(param_1 + 0xc) + 0x138);
  return;
}
