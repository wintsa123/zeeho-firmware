// 功能：TLS 超时任务回调，超时且连接 TLS 状态仍为 1 时调用 aws_channel_shutdown(...,0x42b)
// 名称：FUN_0046f3f8
// 地址：0x46f3f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046f3f8(undefined4 param_1,int param_2,int param_3)

{
  if ((param_3 == 0) && (*(int *)(param_2 + 0x60) == 1)) {
    aws_channel_shutdown(*(undefined4 *)(*(int *)(*(int *)(param_2 + 4) + 8) + 4),0x42b);
  }
  return;
}
