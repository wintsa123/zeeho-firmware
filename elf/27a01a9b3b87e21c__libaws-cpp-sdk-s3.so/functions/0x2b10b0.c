// 功能：析构 AWSClient 对象。
// 名称：~AWSClient
// 地址：0x2b10b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::~AWSClient() */

AWSClient * __thiscall Aws::Client::AWSClient::~AWSClient(AWSClient *this)

{
  *(code **)this = Aws::Utils::UUID::RandomUUID;
  std::__cxx11::string::~string((string *)(this + 0x7c));
  std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::Hash> *)(this + 0x6c));
  std::__cxx11::string::~string((string *)(this + 0x54));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x4c));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::~shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x44));
  std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x3c));
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSErrorMarshaller> *)(this + 0x34));
  std::shared_ptr<Aws::Http::HttpClient>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpClient> *)(this + 0x2c));
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::AWSAuthSignerProvider> *)(this + 0x24));
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
