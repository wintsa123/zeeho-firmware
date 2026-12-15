// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3b2b72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Optional(Aws::Client::AWSError<Aws::Client::CoreErrors>&&) */

Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::Optional
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,AWSError *param_1)

{
  AWSError *pAVar1;
  AWSError<Aws::Client::CoreErrors> *this_00;

  pAVar1 = std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>>((type *)param_1);
  this_00 = operator_new(0xac,this);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError(this_00,pAVar1);
  *(Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> **)(this + 0xac) = this;
  return this;
}
