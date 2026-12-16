// 功能：构造 thread 对象。
// 名称：thread<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
// 地址：0x2bcd8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::thread::thread<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&, void>(void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*&&)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&) */

thread * __thiscall
std::thread::
thread<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
          (thread *this,_func_void_duration *param_1,DefaultAsyncS3ExpressIdentityProvider **param_2
          ,duration *param_3)

{
  _func_void_duration *extraout_r0;
  DefaultAsyncS3ExpressIdentityProvider **ppDVar1;
  duration *pdVar2;
  thread atStack_34 [4];
  thread atStack_30 [28];
  code *local_14;

  id::id((id *)this);
  local_14 = pthread_create;
  _Aws__S3__DefaultAsyncS3ExpressIdentityProvider_____std__forward<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>_std__remove_reference<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>__type___
            (param_1);
  ppDVar1 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>((type *)param_2);
  pdVar2 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>((type *)param_3);
  __make_invoker<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
            (atStack_30,extraout_r0,ppDVar1,pdVar2);
  _S_make_state<std::thread::_Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>>
            (atStack_34,atStack_30);
  std::thread::_M_start_thread(this,atStack_34,local_14);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)atStack_34)
  ;
  return this;
}
