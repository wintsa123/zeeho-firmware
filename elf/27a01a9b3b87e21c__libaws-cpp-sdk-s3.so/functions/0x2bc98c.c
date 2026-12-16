// 功能：返回表达式 this[0x134] 的值。
// 名称：IsSuccess
// 地址：0x2bc98c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::CreateSessionResult, Aws::S3::S3Error>::IsSuccess() const */

Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> __thiscall
Aws::Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::IsSuccess
          (Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> *this)

{
  return this[0x134];
}
