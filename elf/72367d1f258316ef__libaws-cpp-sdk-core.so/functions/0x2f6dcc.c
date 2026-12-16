// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x2f6dcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr *
std::
uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
          (void)

{
  shared_ptr *psVar1;

  psVar1 = uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
                     ();
  return psVar1;
}
