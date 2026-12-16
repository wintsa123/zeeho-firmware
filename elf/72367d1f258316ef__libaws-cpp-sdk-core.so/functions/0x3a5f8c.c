// 功能：构造 AWSAuthBearerSigner 对象。
// 名称：AWSAuthBearerSigner
// 地址：0x3a5f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::AWSAuthBearerSigner(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>)
    */

AWSAuthBearerSigner * __thiscall
Aws::Client::AWSAuthBearerSigner::AWSAuthBearerSigner(AWSAuthBearerSigner *this,shared_ptr *param_2)

{
  AWSAuthSigner::AWSAuthSigner((AWSAuthSigner *)this);
  *(undefined ***)this = &PTR__AWSAuthBearerSigner_0065ebf0;
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *)(this + 0x10),param_2);
  return this;
}
