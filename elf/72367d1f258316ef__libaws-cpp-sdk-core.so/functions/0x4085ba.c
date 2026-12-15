// 功能：将调用转交给 FUN_00408260。
// 名称：aws_imds_client_acquire
// 地址：0x4085ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_imds_client_acquire(int param_1)

{
  FUN_00408260(param_1 + 0xa4,1);
  return;
}
