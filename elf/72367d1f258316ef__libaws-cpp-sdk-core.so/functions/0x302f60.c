// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x302f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr * std::__addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(param_1);
  return psVar1;
}
