// 功能：构造 DefaultAuthSignerProvider 对象。
// 名称：DefaultAuthSignerProvider
// 地址：0x3729f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider::DefaultAuthSignerProvider(std::shared_ptr<Aws::Client::AWSAuthSigner>
   const&) */

DefaultAuthSignerProvider * __thiscall
Aws::Auth::DefaultAuthSignerProvider::DefaultAuthSignerProvider
          (DefaultAuthSignerProvider *this,shared_ptr *param_1)

{
  bool bVar1;
  shared_ptr asStack_18 [12];

  AWSAuthSignerProvider::AWSAuthSignerProvider((AWSAuthSignerProvider *)this);
  *(undefined ***)this = &PTR_GetSigner_0065eb70;
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::vector((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
            *)(this + 4));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x10));
  MakeShared<Aws::Client::AWSNullSigner>((char *)asStack_18);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSNullSigner>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),asStack_18);
  std::shared_ptr<Aws::Client::AWSNullSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSNullSigner> *)asStack_18);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  if (bVar1) {
    std::
    vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
    ::emplace_back<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
              ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
                *)(this + 4),param_1);
  }
  return this;
}
