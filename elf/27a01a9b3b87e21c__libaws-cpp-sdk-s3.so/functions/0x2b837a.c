// 功能：析构 DeleteObjectTaggingResult 对象。
// 名称：~DeleteObjectTaggingResult
// 地址：0x2b837a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectTaggingResult::~DeleteObjectTaggingResult() */

DeleteObjectTaggingResult * __thiscall
Aws::S3::Model::DeleteObjectTaggingResult::~DeleteObjectTaggingResult
          (DeleteObjectTaggingResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
