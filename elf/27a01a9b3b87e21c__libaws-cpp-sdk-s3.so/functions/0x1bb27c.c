// 功能：通过过程链接表转发对 Aws::Client::AWSError::AWSError 的调用。
// 名称：AWSError
// 地址：0x1bb27c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError
          (AWSError<Aws::S3::S3Errors> *this,AWSError *param_1)

{
  AWSError(this,param_1);
  return;
}
