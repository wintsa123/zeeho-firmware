// 功能：通过过程链接表转发对 Aws::Client::AWSError::AWSError 的调用。
// 名称：AWSError
// 地址：0x2b8e4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError(AWSError *param_1)

{
  AWSError(param_1);
  return;
}
