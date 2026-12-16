// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b30f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint, Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome(Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,
       AWSError *param_1)

{
  AWSError *pAVar1;

  memset(this,0,0x100);
  Endpoint::AWSEndpoint::AWSEndpoint((AWSEndpoint *)this);
  pAVar1 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x100),pAVar1);
  this[0x1ac] = (Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>)
                0x0;
  *(undefined4 *)(this + 0x1b0) = 0;
  return this;
}
