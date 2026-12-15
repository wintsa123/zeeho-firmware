// 功能：析构 CopyObjectResult 对象。
// 名称：~CopyObjectResult
// 地址：0x19c66c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::~CopyObjectResult() */

CopyObjectResult * __thiscall
AlibabaCloud::OSS::CopyObjectResult::~CopyObjectResult(CopyObjectResult *this)

{
  *(undefined ***)this = &PTR__CopyObjectResult_00272b3c;
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  OssObjectResult::~OssObjectResult((OssObjectResult *)this);
  return this;
}
