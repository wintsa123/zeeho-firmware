// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
// 地址：0x2d6e6e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::S3::DefaultAsyncS3ExpressIdentityProvider*, std::chrono::duration<long
   long, std::ratio<60ll, 1ll> > >::_Tuple_impl<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,
   std::chrono::duration<long long, std::ratio<60ll, 1ll> >&,
   void>(Aws::S3::DefaultAsyncS3ExpressIdentityProvider*&&, std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >&) */

_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
* __thiscall
std::
_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
::
_Tuple_impl<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>&,void>
          (_Tuple_impl<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
           *this,DefaultAsyncS3ExpressIdentityProvider **param_1,duration *param_2)

{
  duration *pdVar1;
  DefaultAsyncS3ExpressIdentityProvider **ppDVar2;

  pdVar1 = forward<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>((type *)param_2);
  _Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>::
  _Tuple_impl<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
            ((_Tuple_impl<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>> *)this,pdVar1);
  ppDVar2 = forward<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>((type *)param_1);
  _Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false>::
  _Head_base<Aws::S3::DefaultAsyncS3ExpressIdentityProvider*>
            ((_Head_base<1u,Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,false> *)(this + 8),
             ppDVar2);
  return this;
}
