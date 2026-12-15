// 功能：析构 CurlHttpClient 对象。
// 名称：~CurlHttpClient
// 地址：0x32d214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHttpClient::~CurlHttpClient() */

CurlHttpClient * __thiscall Aws::Http::CurlHttpClient::~CurlHttpClient(CurlHttpClient *this)

{
  *(undefined ***)this = &PTR__CurlHttpClient_0065d268;
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x250));
  std::__cxx11::string::~string((string *)(this + 0x234));
  std::__cxx11::string::~string((string *)(this + 0x21c));
  std::__cxx11::string::~string((string *)(this + 0x204));
  std::__cxx11::string::~string((string *)(this + 0x1ec));
  std::__cxx11::string::~string((string *)(this + 0x1d0));
  std::__cxx11::string::~string((string *)(this + 0x1b4));
  std::__cxx11::string::~string((string *)(this + 0x19c));
  std::__cxx11::string::~string((string *)(this + 0x184));
  std::__cxx11::string::~string((string *)(this + 0x16c));
  std::__cxx11::string::~string((string *)(this + 0x154));
  std::__cxx11::string::~string((string *)(this + 0x13c));
  std::__cxx11::string::~string((string *)(this + 0x124));
  std::__cxx11::string::~string((string *)(this + 0x10c));
  std::__cxx11::string::~string((string *)(this + 0xf4));
  CurlHandleContainer::~CurlHandleContainer((CurlHandleContainer *)(this + 0x50));
  HttpClient::~HttpClient((HttpClient *)this);
  return this;
}
