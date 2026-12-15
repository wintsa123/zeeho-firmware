// 功能：析构 S3ClientConfiguration 对象。
// 名称：~S3ClientConfiguration
// 地址：0x30c514
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::~S3ClientConfiguration() */

S3ClientConfiguration * __thiscall
Aws::S3::S3ClientConfiguration::~S3ClientConfiguration(S3ClientConfiguration *this)

{
  *(undefined ***)this = &PTR__S3ClientConfiguration_00345c44;
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  ~function((function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
             *)(this + 0x234));
  Client::GenericClientConfiguration<true>::~GenericClientConfiguration
            ((GenericClientConfiguration<true> *)this);
  return this;
}
