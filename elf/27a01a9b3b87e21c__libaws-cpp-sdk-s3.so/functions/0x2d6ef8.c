// 功能：实现 __make_invoker<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long…：处理相关业务逻辑；调用 std::chrono::duration<long long, std::ratio<60ll, 1ll> >&>、std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>、__type___、std::chrono::durat…
// 名称：__make_invoker<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
// 地址：0x2d6ef8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::decay<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >)>::type,
   std::decay<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>::type,
   std::decay<std::chrono::duration<long long, std::ratio<60ll, 1ll> >&>::type> >
   std::thread::__make_invoker<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&>(void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*&&)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&) */

thread * __thiscall
std::thread::
__make_invoker<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
          (thread *this,_func_void_duration *param_1,DefaultAsyncS3ExpressIdentityProvider **param_2
          ,duration *param_3)

{
  _func_void_duration *extraout_r0;
  DefaultAsyncS3ExpressIdentityProvider **ppDVar1;
  duration *pdVar2;

  _Aws__S3__DefaultAsyncS3ExpressIdentityProvider_____std__forward<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>_std__remove_reference<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>__type___
            (param_1);
  ppDVar1 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>((type *)param_2);
  pdVar2 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>((type *)param_3);
  tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
  ::
  tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,true>
            ((tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
              *)this,extraout_r0,ppDVar1,pdVar2);
  return this;
}
