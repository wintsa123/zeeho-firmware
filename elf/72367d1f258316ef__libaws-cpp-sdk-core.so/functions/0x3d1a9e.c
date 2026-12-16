// 功能：取得对象地址。
// 名称：__addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x3d1a9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>&) */

shared_ptr * std::__addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(shared_ptr *param_1)

{
  return param_1;
}
