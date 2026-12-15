// 功能：实现 __relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSig…：处理相关业务逻辑；调用 std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >、std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>、__niter_base<std::s…
// 名称：__relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
// 地址：0x2f9eba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&) */

shared_ptr *
std::
__relocate_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;

  psVar1 = __niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_1);
  psVar2 = __niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_2);
  psVar3 = __niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_3);
  psVar1 = __relocate_a_1<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
                     (psVar1,psVar2,psVar3,param_4);
  return psVar1;
}
