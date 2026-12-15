// 功能：将调用转交给 aws_crt_statistics_tls_reset。
// 名称：FUN_0046a1fe
// 地址：0x46a1fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046a1fe(int param_1)

{
  aws_crt_statistics_tls_reset(*(int *)(param_1 + 0xc) + 0x58);
  return;
}
