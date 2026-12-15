// 功能：析构 Destination 对象。
// 名称：~Destination
// 地址：0x2b6232
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Destination::~Destination() */

Destination * __thiscall Aws::S3::Model::Destination::~Destination(Destination *this)

{
  EncryptionConfiguration::~EncryptionConfiguration((EncryptionConfiguration *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
