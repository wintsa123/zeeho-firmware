// 功能：析构 SSOCreateTokenResult 对象。
// 名称：~SSOCreateTokenResult
// 地址：0x3a5ca6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOCreateTokenResult::~SSOCreateTokenResult() */

SSOCreateTokenResult * __thiscall
Aws::Internal::SSOCredentialsClient::SSOCreateTokenResult::~SSOCreateTokenResult
          (SSOCreateTokenResult *this)

{
  std::__cxx11::string::~string((string *)(this + 100));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
