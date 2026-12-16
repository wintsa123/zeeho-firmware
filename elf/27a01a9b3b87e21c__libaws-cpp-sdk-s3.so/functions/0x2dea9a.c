// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2dea9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::GetObjectRetentionResult, Aws::S3::S3Error>::Outcome() */

Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error>::Outcome
          (Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error> *this)

{
  S3::Model::GetObjectRetentionResult::GetObjectRetentionResult((GetObjectRetentionResult *)this);
  S3::S3Error::S3Error((S3Error *)(this + 0x38));
  this[0xe4] = (Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error>)0x0;
  *(undefined4 *)(this + 0xe8) = 0;
  return this;
}
