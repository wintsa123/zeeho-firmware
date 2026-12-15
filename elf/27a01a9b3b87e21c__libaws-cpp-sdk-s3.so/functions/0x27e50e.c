// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>、operator。
// 名称：FUN_0027e50e
// 地址：0x27e50e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0027e50e(__shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                  *param_1)

{
  packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()> *this;

  this = (packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()> *)
         std::
         __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator*(param_1);
  std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>::
  operator()(this);
  return;
}
