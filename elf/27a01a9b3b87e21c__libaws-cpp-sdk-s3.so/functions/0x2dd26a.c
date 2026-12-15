// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x2dd26a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult, Aws::S3::S3Error>::Outcome()
    */

Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>::Outcome
          (Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error> *this)

{
  S3::Model::CompleteMultipartUploadResult::CompleteMultipartUploadResult
            ((CompleteMultipartUploadResult *)this);
  S3::S3Error::S3Error((S3Error *)(this + 300));
  this[0x1d8] = (Outcome<Aws::S3::Model::CompleteMultipartUploadResult,Aws::S3::S3Error>)0x0;
  *(undefined4 *)(this + 0x1dc) = 0;
  return this;
}
