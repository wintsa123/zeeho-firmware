// 功能：析构 Grantee 对象。
// 名称：~Grantee
// 地址：0x2b281c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grantee::~Grantee() */

Grantee * __thiscall Aws::S3::Model::Grantee::~Grantee(Grantee *this)

{
  std::__cxx11::string::~string((string *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
