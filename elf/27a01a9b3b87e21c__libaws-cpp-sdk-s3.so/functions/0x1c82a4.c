// 功能：构造 S3ClientConfiguration 对象。
// 名称：S3ClientConfiguration
// 地址：0x1c82a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::S3ClientConfiguration(char const*, bool) */

S3ClientConfiguration * __thiscall
Aws::S3::S3ClientConfiguration::S3ClientConfiguration
          (S3ClientConfiguration *this,char *param_1,bool param_2)

{
  string asStack_2c [24];
  allocator aaStack_14 [4];

  Aws::Client::GenericClientConfiguration<true>::GenericClientConfiguration
            ((char *)this,SUB41(param_1,0));
  *(undefined ***)this = &PTR__S3ClientConfiguration_00345c44;
  this[0x220] = (S3ClientConfiguration)0x1;
  *(undefined4 *)(this + 0x224) = 0;
  this[0x228] = (S3ClientConfiguration)0x0;
  this[0x229] = (S3ClientConfiguration)0x0;
  *(undefined4 *)(this + 0x22c) = 0;
  this[0x230] = (S3ClientConfiguration)0x0;
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  function<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_,void,void>
            ((function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
              *)(this + 0x234));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,param_1,aaStack_14);
  LoadS3SpecificConfig(this,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
