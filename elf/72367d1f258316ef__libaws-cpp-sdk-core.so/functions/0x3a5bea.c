// 功能：析构 CachedSsoToken 对象。
// 名称：~CachedSsoToken
// 地址：0x3a5bea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::CachedSsoToken::~CachedSsoToken() */

CachedSsoToken * __thiscall
Aws::Auth::SSOBearerTokenProvider::CachedSsoToken::~CachedSsoToken(CachedSsoToken *this)

{
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::__cxx11::string::~string((string *)this);
  return this;
}
