// 功能：析构 AWSCredentials 对象。
// 名称：~AWSCredentials
// 地址：0x3322c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::~AWSCredentials() */

AWSCredentials * __thiscall Aws::Auth::AWSCredentials::~AWSCredentials(AWSCredentials *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
