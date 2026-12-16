// 功能：析构 Encryption 对象。
// 名称：~Encryption
// 地址：0x2b546c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Encryption::~Encryption() */

Encryption * __thiscall Aws::S3::Model::Encryption::~Encryption(Encryption *this)

{
  std::__cxx11::string::~string((string *)(this + 0x24));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
