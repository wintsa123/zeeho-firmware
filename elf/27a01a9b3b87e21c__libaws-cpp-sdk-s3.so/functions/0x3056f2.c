// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
// 地址：0x3056f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::construct<Aws::S3::DefaultS3ExpressIdentityProvider,
   Aws::S3::S3Client const&>(Aws::S3::DefaultS3ExpressIdentityProvider*, Aws::S3::S3Client const&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::
construct<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client_const&>
          (new_allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *this,
          DefaultS3ExpressIdentityProvider *param_1,S3Client *param_2)

{
  S3Client *pSVar1;
  DefaultS3ExpressIdentityProvider *this_00;

  pSVar1 = std::forward<Aws::S3::S3Client_const&>((type *)param_2);
  this_00 = operator_new(0x40,param_1);
  Aws::S3::DefaultS3ExpressIdentityProvider::DefaultS3ExpressIdentityProvider(this_00,pSVar1);
  return;
}
