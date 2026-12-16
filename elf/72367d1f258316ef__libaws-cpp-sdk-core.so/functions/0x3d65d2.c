// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
// 地址：0x3d65d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*
   std::__niter_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*)
    */

shared_ptr *
std::__niter_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(shared_ptr *param_1)

{
  return param_1;
}
