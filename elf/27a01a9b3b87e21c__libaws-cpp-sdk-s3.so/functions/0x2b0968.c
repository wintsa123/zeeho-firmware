// 功能：构造 S3Error 对象。
// 名称：S3Error
// 地址：0x2b0968
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Error::S3Error(Aws::Client::AWSError<Aws::Client::CoreErrors> const&) */

S3Error * __thiscall Aws::S3::S3Error::S3Error(S3Error *this,AWSError *param_1)

{
  Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
            ((AWSError<Aws::S3::S3Errors> *)this,param_1);
  return this;
}
