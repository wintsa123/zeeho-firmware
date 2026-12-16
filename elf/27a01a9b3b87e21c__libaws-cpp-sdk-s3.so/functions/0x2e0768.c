// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
// 地址：0x2e0768
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>::shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,
   Aws::S3::S3Client
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider> >,
   Aws::S3::S3Client const&) */

shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider> * __thiscall
std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>::
shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
          (shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider> *this,undefined4 param_2,
          type *param_3)

{
  S3Client *pSVar1;

  pSVar1 = forward<Aws::S3::S3Client_const&>(param_3);
  __shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,Aws::S3::S3Client_const&>
            ((__shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,pSVar1);
  return this;
}
