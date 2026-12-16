// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
// 地址：0x2f2224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     _Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  _Destroy<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>
            (param_1,param_2,param_3);
  return;
}
