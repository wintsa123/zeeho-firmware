// 功能：构造 _Head_base 对象。
// 名称：_Head_base<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>
// 地址：0x2e9326
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >), false>::_Head_base<void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >)>(void
   (Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*&&)(std::chrono::duration<long long,
   std::ratio<60ll, 1ll> >)) */

_Head_base<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),false>
* __thiscall
std::
_Head_base<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),false>
::
_Head_base<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>
          (_Head_base<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),false>
           *this,_func_void_duration *param_1)

{
  undefined4 *extraout_r0;
  undefined4 uVar1;

  _Aws__S3__DefaultAsyncS3ExpressIdentityProvider_____std__forward<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>_std__remove_reference<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>)>__type___
            (param_1);
  uVar1 = extraout_r0[1];
  *(undefined4 *)this = *extraout_r0;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
