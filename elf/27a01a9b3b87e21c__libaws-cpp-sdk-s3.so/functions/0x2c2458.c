// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2c2458
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint, Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&&) */

Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome(Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,
       Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;

  ptVar1 = std::move<Aws::Endpoint::AWSEndpoint&>((AWSEndpoint *)param_1);
  Endpoint::AWSEndpoint::AWSEndpoint((AWSEndpoint *)this,(AWSEndpoint *)ptVar1);
  ptVar2 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)(param_1 + 0x100))
  ;
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x100),(AWSError *)ptVar2);
  this[0x1ac] = *(Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                  *)(param_1 + 0x1ac);
  ptVar3 = std::move<unsigned_int&>((uint *)(param_1 + 0x1b0));
  *(undefined4 *)(this + 0x1b0) = *(undefined4 *)ptVar3;
  return this;
}
