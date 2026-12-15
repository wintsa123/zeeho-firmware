// 功能：构造 S3ClientConfiguration 对象。
// 名称：S3ClientConfiguration
// 地址：0x1c83e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::S3ClientConfiguration(Aws::Client::ClientConfiguration const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy, bool,
   Aws::S3::US_EAST_1_REGIONAL_ENDPOINT_OPTION) */

S3ClientConfiguration * __thiscall
Aws::S3::S3ClientConfiguration::S3ClientConfiguration
          (S3ClientConfiguration *this,undefined4 param_2,undefined4 param_3,
          S3ClientConfiguration param_4,undefined4 param_5)

{
  Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration
            ((ClientConfiguration *)this);
  *(undefined ***)this = &PTR__S3ClientConfiguration_00345c44;
  this[0x220] = param_4;
  *(undefined4 *)(this + 0x224) = param_5;
  this[0x228] = (S3ClientConfiguration)0x0;
  this[0x229] = (S3ClientConfiguration)0x0;
  *(undefined4 *)(this + 0x22c) = param_3;
  this[0x230] = (S3ClientConfiguration)0x0;
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  function<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_,void,void>
            ((function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
              *)(this + 0x234));
  LoadS3SpecificConfig(this,(string *)(this + 0x1e4));
  return this;
}
