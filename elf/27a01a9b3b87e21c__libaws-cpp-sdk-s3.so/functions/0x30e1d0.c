// 功能：实现 __invoke_impl<void,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<…：解析输入并执行相应处理流程；调用 std::chrono::duration<long long, std::ratio<60ll, 1ll> > >、std::chrono::duration<long_long,std::ratio<60ll,1ll>>>，根据条件分支处理。
// 名称：__invoke_impl<void,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
// 地址：0x30e1d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > >(std::__invoke_memfun_deref, void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*&&)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&&) */

void std::
     __invoke_impl<void,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
               (undefined4 param_1,int *param_2,type *param_3,type *param_4)

{
  DefaultAsyncS3ExpressIdentityProvider **ppDVar1;
  int iVar2;
  DefaultAsyncS3ExpressIdentityProvider *pDVar3;
  code *pcVar4;

  ppDVar1 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>(param_3);
  pDVar3 = *ppDVar1;
  iVar2 = param_2[1];
  if ((param_2[1] & 1U) == 0) {
    pcVar4 = (code *)*param_2;
  }
  else {
    pcVar4 = *(code **)(*(int *)(pDVar3 + (param_2[1] >> 1)) + *param_2);
  }
  forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>>(param_4);
  (*pcVar4)(pDVar3 + (iVar2 >> 1));
  return;
}
