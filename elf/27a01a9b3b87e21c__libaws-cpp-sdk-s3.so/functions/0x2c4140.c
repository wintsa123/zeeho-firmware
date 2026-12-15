// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2c4140
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::NoResult, Aws::S3::S3Error>::Outcome(Aws::Utils::Outcome<Aws::NoResult,
   Aws::S3::S3Error>&&) */

Outcome<Aws::NoResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::NoResult,Aws::S3::S3Error>::Outcome
          (Outcome<Aws::NoResult,Aws::S3::S3Error> *this,Outcome *param_1)

{
  type *ptVar1;
  type *ptVar2;

  std::move<Aws::NoResult&>((NoResult *)param_1);
  ptVar1 = std::move<Aws::S3::S3Error&>((S3Error *)(param_1 + 4));
  S3::S3Error::S3Error((S3Error *)(this + 4),(S3Error *)ptVar1);
  this[0xb0] = *(Outcome<Aws::NoResult,Aws::S3::S3Error> *)(param_1 + 0xb0);
  ptVar2 = std::move<unsigned_int&>((uint *)(param_1 + 0xb4));
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)ptVar2;
  return this;
}
