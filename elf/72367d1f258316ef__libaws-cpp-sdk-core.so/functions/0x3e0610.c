// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3e0610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::construct<Aws::Client::AWSAuthBearerSigner,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&>(Aws::Client::AWSAuthBearerSigner*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthBearerSigner>::
construct<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (new_allocator<Aws::Client::AWSAuthBearerSigner> *this,AWSAuthBearerSigner *param_1,
          shared_ptr *param_2)

{
  shared_ptr *psVar1;
  AWSAuthBearerSigner *pAVar2;
  shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> asStack_18 [12];

  psVar1 = std::forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
                     ((type *)param_2);
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr(asStack_18,psVar1);
  pAVar2 = operator_new(0x18,param_1);
  Aws::Client::AWSAuthBearerSigner::AWSAuthBearerSigner(pAVar2,asStack_18);
  std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::~shared_ptr(asStack_18);
  return;
}
