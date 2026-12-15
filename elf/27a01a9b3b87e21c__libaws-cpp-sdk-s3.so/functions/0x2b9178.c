// 功能：析构 GetObjectAttributesResult 对象。
// 名称：~GetObjectAttributesResult
// 地址：0x2b9178
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesResult::~GetObjectAttributesResult() */

GetObjectAttributesResult * __thiscall
Aws::S3::Model::GetObjectAttributesResult::~GetObjectAttributesResult
          (GetObjectAttributesResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xf8));
  GetObjectAttributesParts::~GetObjectAttributesParts((GetObjectAttributesParts *)(this + 0xbc));
  Checksum::~Checksum((Checksum *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x18));
  return this;
}
