// 功能：构造 BearerTokenAuthSignerProvider 对象。
// 名称：BearerTokenAuthSignerProvider
// 地址：0x3725c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::BearerTokenAuthSignerProvider::BearerTokenAuthSignerProvider(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>)
    */

BearerTokenAuthSignerProvider * __thiscall
Aws::Auth::BearerTokenAuthSignerProvider::BearerTokenAuthSignerProvider
          (BearerTokenAuthSignerProvider *this,shared_ptr *param_2)

{
  Aws aAStack_20 [8];
  shared_ptr asStack_18 [12];

  AWSAuthSignerProvider::AWSAuthSignerProvider((AWSAuthSignerProvider *)this);
  *(undefined ***)this = &PTR_GetSigner_0065ebd4;
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::vector((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
            *)(this + 4));
  MakeShared<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            (aAStack_20,"BearerTokenAuthSignerProvider",param_2);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSAuthBearerSigner>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),(shared_ptr *)aAStack_20);
  std::shared_ptr<Aws::Client::AWSAuthBearerSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthBearerSigner> *)aAStack_20);
  MakeShared<Aws::Client::AWSNullSigner>((char *)asStack_18);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSNullSigner>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),asStack_18);
  std::shared_ptr<Aws::Client::AWSNullSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSNullSigner> *)asStack_18);
  return this;
}
