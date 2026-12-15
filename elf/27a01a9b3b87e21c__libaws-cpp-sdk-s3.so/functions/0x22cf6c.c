// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 operator、Outcome，读写参数对象字段。
// 名称：FUN_0022cf6c
// 地址：0x22cf6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0022cf6c(undefined4 *param_1)

{
  S3Client *pSVar1;
  Outcome aOStack_248 [564];

  pSVar1 = (S3Client *)*param_1;
  (**(code **)(*(int *)*param_1 + 0x20))(aOStack_248,*param_1,param_1 + 2);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::operator()((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
                *)(param_1 + 0x110),pSVar1,(CopyObjectRequest *)(param_1 + 2),aOStack_248,
               (shared_ptr *)(param_1 + 0x114));
  Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>::~Outcome
            ((Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error> *)aOStack_248);
  return;
}
