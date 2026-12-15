// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 shared_ptr、function、Aws::S3::Model::PutObjectRequest::~PutObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_0027e6a2
// 地址：0x27e6a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_0027e6a2(int param_1)

{
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<Aws::Client::AsyncCallerContext_const> *)(param_1 + 1000));
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::~function((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
               *)(param_1 + 0x3d8));
  Aws::S3::Model::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 8));
  return param_1;
}
