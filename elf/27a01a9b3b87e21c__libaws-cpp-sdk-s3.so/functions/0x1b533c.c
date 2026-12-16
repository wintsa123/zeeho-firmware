// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Client::S3ErrorMarshaller>
// 地址：0x1b533c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Client::S3ErrorMarshaller>(char *param_1)

{
  MakeShared<Aws::Client::S3ErrorMarshaller>(param_1);
  return;
}
