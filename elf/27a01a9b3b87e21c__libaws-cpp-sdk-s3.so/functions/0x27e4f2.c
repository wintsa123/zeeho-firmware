// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::Model::PutObjectRequest::~PutObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_0027e4f2
// 地址：0x27e4f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_0027e4f2(int param_1)

{
  Aws::S3::Model::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 8));
  return param_1;
}
