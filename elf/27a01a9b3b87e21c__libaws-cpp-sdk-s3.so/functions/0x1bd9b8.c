// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy_const&>
// 地址：0x1bd9b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PayloadSigningPolicy *
std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy_const&>(type *param_1)

{
  PayloadSigningPolicy *pPVar1;

  pPVar1 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy_const&>(param_1);
  return pPVar1;
}
