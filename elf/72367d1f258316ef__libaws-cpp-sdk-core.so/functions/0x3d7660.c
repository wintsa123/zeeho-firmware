// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
// 地址：0x3d7660
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*
   std::__niter_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*)
    */

shared_ptr *
std::__niter_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>(shared_ptr *param_1)

{
  return param_1;
}
