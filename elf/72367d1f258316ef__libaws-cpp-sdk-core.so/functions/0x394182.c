// 功能：构造 AWSClient 对象。
// 名称：AWSClient
// 地址：0x394182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AWSClient(Aws::Client::ClientConfiguration const&,
   std::shared_ptr<Aws::Client::AWSAuthSigner> const&,
   std::shared_ptr<Aws::Client::AWSErrorMarshaller> const&) */

AWSClient * __thiscall
Aws::Client::AWSClient::AWSClient
          (AWSClient *this,ClientConfiguration *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  Aws aAStack_18 [4];
  allocator aaStack_14 [8];

  *(undefined **)this = &DAT_0065ead0;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 0x20));
  std::shared_ptr<smithy::components::tracing::TelemetryProvider>::shared_ptr
            ((shared_ptr<smithy::components::tracing::TelemetryProvider> *)(this + 0x1c),
             (shared_ptr *)(param_1 + 0x210));
  MakeUnique<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
            (aAStack_18,"AWSClient",param_2);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::
  shared_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
            ((shared_ptr<Aws::Auth::AWSAuthSignerProvider> *)(this + 0x24),(unique_ptr *)aAStack_18)
  ;
  std::
  unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
  ::~unique_ptr((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                 *)aAStack_18);
  Http::CreateHttpClient((Http *)(this + 0x2c),param_1);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::shared_ptr
            ((shared_ptr<Aws::Client::AWSErrorMarshaller> *)(this + 0x34),param_3);
  std::shared_ptr<Aws::Client::RetryStrategy>::shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x3c),(shared_ptr *)(param_1 + 0x58))
  ;
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x44),
             (shared_ptr *)(param_1 + 0x1bc));
  std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::shared_ptr
            ((shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *)(this + 0x4c),
             (shared_ptr *)(param_1 + 0x1c4));
  ComputeUserAgentString_abi_cxx11_((Client *)(this + 0x54),param_1);
  Utils::Crypto::CreateMD5Implementation((Crypto *)(this + 0x6c));
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x44);
  this[0x78] = *(AWSClient *)(param_1 + 0x1d5);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x7c),"AWSBaseClient",aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  uVar1 = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)(this + 0x98) = uVar1;
  return this;
}
