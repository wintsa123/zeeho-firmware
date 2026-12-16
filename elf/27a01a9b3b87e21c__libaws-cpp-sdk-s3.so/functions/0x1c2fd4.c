// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>
// 地址：0x1c2fd4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr *
std::forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>(type *param_1)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>(param_1);
  return psVar1;
}
