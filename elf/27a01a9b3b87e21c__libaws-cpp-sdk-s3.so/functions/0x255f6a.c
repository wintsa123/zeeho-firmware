// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 shared_ptr、function、Aws::S3::Model::GetObjectRequest::~GetObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_00255f6a
// 地址：0x255f6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_00255f6a(int param_1)

{
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<Aws::Client::AsyncCallerContext_const> *)(param_1 + 0x2b8));
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::~function((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
               *)(param_1 + 0x2a8));
  Aws::S3::Model::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
