// 功能：析构 ServerSideEncryptionByDefault 对象。
// 名称：~ServerSideEncryptionByDefault
// 地址：0x2b6ebe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionByDefault::~ServerSideEncryptionByDefault() */

ServerSideEncryptionByDefault * __thiscall
Aws::S3::Model::ServerSideEncryptionByDefault::~ServerSideEncryptionByDefault
          (ServerSideEncryptionByDefault *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
