// 功能：析构 CopyObjectResult 对象。
// 名称：~CopyObjectResult
// 地址：0x2b79a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResult::~CopyObjectResult() */

CopyObjectResult * __thiscall
Aws::S3::Model::CopyObjectResult::~CopyObjectResult(CopyObjectResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x160));
  CopyObjectResultDetails::~CopyObjectResultDetails((CopyObjectResultDetails *)(this + 0xb8));
  std::__cxx11::string::~string((string *)(this + 0x94));
  std::__cxx11::string::~string((string *)(this + 0x7c));
  std::__cxx11::string::~string((string *)(this + 100));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
