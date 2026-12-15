// 功能：构造 DefaultS3ExpressIdentityProvider 对象。
// 名称：DefaultS3ExpressIdentityProvider
// 地址：0x1c9874
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultS3ExpressIdentityProvider::DefaultS3ExpressIdentityProvider(Aws::S3::S3Client
   const&, std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity> >) */

DefaultS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultS3ExpressIdentityProvider::DefaultS3ExpressIdentityProvider
          (DefaultS3ExpressIdentityProvider *this,S3Client *param_1,shared_ptr *param_3)

{
  type *ptVar1;

  S3ExpressIdentityProvider::S3ExpressIdentityProvider((S3ExpressIdentityProvider *)this,param_1);
  *(undefined ***)this = &PTR_GetS3ExpressIdentity_00344b48;
  ptVar1 = std::
           move<std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>&>
                     (param_3);
  std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  shared_ptr((shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
              *)(this + 0x38),ptVar1);
  return this;
}
