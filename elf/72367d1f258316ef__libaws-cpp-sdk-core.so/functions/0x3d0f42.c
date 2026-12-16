// 功能：取得对象地址。
// 名称：__addressof<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x3d0f42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*
   std::__addressof<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>&) */

shared_ptr *
std::__addressof<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>(shared_ptr *param_1)

{
  return param_1;
}
