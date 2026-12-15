// 功能：构造 Outcome 对象。
// 名称：Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
// 地址：0x2cb63a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::GetObjectRetentionResult,
   Aws::S3::S3Error>::Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,
   0>(Aws::Client::AWSError<Aws::S3::S3Errors>&&) */

Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error>::
Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
          (Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error> *this,
          AWSError *param_1)

{
  AWSError *pAVar1;

  S3::Model::GetObjectRetentionResult::GetObjectRetentionResult((GetObjectRetentionResult *)this);
  pAVar1 = std::forward<Aws::Client::AWSError<Aws::S3::S3Errors>>((type *)param_1);
  S3::S3Error::S3Error((S3Error *)(this + 0x38),pAVar1);
  this[0xe4] = (Outcome<Aws::S3::Model::GetObjectRetentionResult,Aws::S3::S3Error>)0x0;
  *(undefined4 *)(this + 0xe8) = 0;
  return this;
}
