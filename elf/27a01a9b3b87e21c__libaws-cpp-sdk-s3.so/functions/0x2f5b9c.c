// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client&>
// 地址：0x2f5b9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,
   Aws::S3::S3Client&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>
   >, Aws::S3::S3Client&) */

__shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client&>
          (__shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  S3Client *pSVar1;

  *(undefined4 *)this = 0;
  pSVar1 = forward<Aws::S3::S3Client&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::S3::DefaultS3ExpressIdentityProvider,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pSVar1);
  _M_enable_shared_from_this_with<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::DefaultS3ExpressIdentityProvider>
            ((DefaultS3ExpressIdentityProvider *)this);
  return this;
}
