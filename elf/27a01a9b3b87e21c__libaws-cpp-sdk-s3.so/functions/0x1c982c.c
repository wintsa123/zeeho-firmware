// 功能：构造 DefaultS3ExpressIdentityProvider 对象。
// 名称：DefaultS3ExpressIdentityProvider
// 地址：0x1c982c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultS3ExpressIdentityProvider::DefaultS3ExpressIdentityProvider(Aws::S3::S3Client
   const&) */

DefaultS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultS3ExpressIdentityProvider::DefaultS3ExpressIdentityProvider
          (DefaultS3ExpressIdentityProvider *this,S3Client *param_1)

{
  Aws aAStack_10 [8];

  MakeShared<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>,int_const&>
            (aAStack_10,"S3ExpressIdentityProvider",(int *)&DAT_00320fe0);
  DefaultS3ExpressIdentityProvider(this,param_1,aAStack_10);
  std::shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>::
  ~shared_ptr((shared_ptr<Aws::Utils::ConcurrentCache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>>
               *)aAStack_10);
  return this;
}
