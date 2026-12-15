// 功能：析构 BearerTokenAuthSignerProvider 对象。
// 名称：~BearerTokenAuthSignerProvider
// 地址：0x3e2d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::BearerTokenAuthSignerProvider::~BearerTokenAuthSignerProvider() */

BearerTokenAuthSignerProvider * __thiscall
Aws::Auth::BearerTokenAuthSignerProvider::~BearerTokenAuthSignerProvider
          (BearerTokenAuthSignerProvider *this)

{
  *(undefined ***)this = &PTR_GetSigner_0065ebd4;
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::~vector((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
             *)(this + 4));
  AWSAuthSignerProvider::~AWSAuthSignerProvider((AWSAuthSignerProvider *)this);
  return this;
}
