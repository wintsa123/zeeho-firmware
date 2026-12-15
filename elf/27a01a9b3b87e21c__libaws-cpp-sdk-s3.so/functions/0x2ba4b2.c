// 功能：析构 UploadPartResult 对象。
// 名称：~UploadPartResult
// 地址：0x2ba4b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartResult::~UploadPartResult() */

UploadPartResult * __thiscall
Aws::S3::Model::UploadPartResult::~UploadPartResult(UploadPartResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xcc));
  std::__cxx11::string::~string((string *)(this + 0xac));
  std::__cxx11::string::~string((string *)(this + 0x94));
  std::__cxx11::string::~string((string *)(this + 0x7c));
  std::__cxx11::string::~string((string *)(this + 100));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
