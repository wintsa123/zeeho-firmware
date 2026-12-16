// 功能：析构 DeleteObjectResult 对象。
// 名称：~DeleteObjectResult
// 地址：0x2b8316
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectResult::~DeleteObjectResult() */

DeleteObjectResult * __thiscall
Aws::S3::Model::DeleteObjectResult::~DeleteObjectResult(DeleteObjectResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
