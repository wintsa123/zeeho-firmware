// 功能：构造 EncryptionConfiguration 对象。
// 名称：EncryptionConfiguration
// 地址：0x2f1324
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::EncryptionConfiguration::EncryptionConfiguration(Aws::S3::Model::EncryptionConfiguration&&)
    */

EncryptionConfiguration * __thiscall
Aws::S3::Model::EncryptionConfiguration::EncryptionConfiguration
          (EncryptionConfiguration *this,EncryptionConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  return this;
}
