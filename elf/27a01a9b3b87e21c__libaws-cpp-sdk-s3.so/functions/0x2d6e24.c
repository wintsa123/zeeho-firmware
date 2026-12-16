// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
// 地址：0x2d6e24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> > >::_Tuple_impl<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&, void>(void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*&&)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&) */

_Tuple_impl<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
* __thiscall
std::
_Tuple_impl<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
::
_Tuple_impl<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
          (_Tuple_impl<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
           *this,_func_void_duration *param_1,DefaultAsyncS3ExpressIdentityProvider **param_2,
          duration *param_3)

{
  DefaultAsyncS3ExpressIdentityProvider **ppDVar1;
  duration *pdVar2;
  _func_void_duration *extraout_r0;

  ppDVar1 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>((type *)param_2);
  pdVar2 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>((type *)param_3);
  _Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
  ::
  _Tuple_impl<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
            ((_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
              *)this,ppDVar1,pdVar2);
  _Aws__S3__DefaultAsyncS3ExpressIdentityProvider_____std__forward<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>_std__remove_reference<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>__type___
            (param_1);
  _Head_base<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),false>
  ::
  _Head_base<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>
            ((_Head_base<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),false>
              *)(this + 0xc),extraout_r0);
  return this;
}
