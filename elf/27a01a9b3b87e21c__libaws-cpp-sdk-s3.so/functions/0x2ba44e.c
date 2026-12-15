// 功能：析构 RestoreObjectResult 对象。
// 名称：~RestoreObjectResult
// 地址：0x2ba44e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectResult::~RestoreObjectResult() */

RestoreObjectResult * __thiscall
Aws::S3::Model::RestoreObjectResult::~RestoreObjectResult(RestoreObjectResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
