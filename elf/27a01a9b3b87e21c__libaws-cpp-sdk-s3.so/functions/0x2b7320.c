// 功能：构造 S3ClientConfiguration 对象。
// 名称：S3ClientConfiguration
// 地址：0x2b7320
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::S3ClientConfiguration(Aws::S3::S3ClientConfiguration const&) */

S3ClientConfiguration * __thiscall
Aws::S3::S3ClientConfiguration::S3ClientConfiguration
          (S3ClientConfiguration *this,S3ClientConfiguration *param_1)

{
  Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration
            ((GenericClientConfiguration *)this);
  *(undefined ***)this = &PTR__S3ClientConfiguration_00345c44;
  this[0x220] = param_1[0x220];
  *(undefined4 *)(this + 0x224) = *(undefined4 *)(param_1 + 0x224);
  this[0x228] = param_1[0x228];
  this[0x229] = param_1[0x229];
  *(undefined4 *)(this + 0x22c) = *(undefined4 *)(param_1 + 0x22c);
  this[0x230] = param_1[0x230];
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  function((function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
            *)(this + 0x234),(function *)(param_1 + 0x234));
  return this;
}
