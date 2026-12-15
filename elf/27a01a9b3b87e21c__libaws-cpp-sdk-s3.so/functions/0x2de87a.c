// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2de87a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::GetObjectAclResult, Aws::S3::S3Error>::Outcome() */

Outcome<Aws::S3::Model::GetObjectAclResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::GetObjectAclResult,Aws::S3::S3Error>::Outcome
          (Outcome<Aws::S3::Model::GetObjectAclResult,Aws::S3::S3Error> *this)

{
  S3::Model::GetObjectAclResult::GetObjectAclResult((GetObjectAclResult *)this);
  S3::S3Error::S3Error((S3Error *)(this + 0x60));
  this[0x10c] = (Outcome<Aws::S3::Model::GetObjectAclResult,Aws::S3::S3Error>)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  return this;
}
