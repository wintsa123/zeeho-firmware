// 功能：实现 GetObjectAsync：查询、读取或获取所需数据；调用 Aws::S3::S3Client::GetObjectAsync、Model::GetObjectRequest::GetObjectRequest、function、shared_ptr、FUN_0028d8de，返回处理结果。
// 名称：GetObjectAsync
// 地址：0x255f9e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::GetObjectAsync(Aws::S3::Model::GetObjectRequest const&, std::function<void
   (Aws::S3::S3Client const*, Aws::S3::Model::GetObjectRequest const&,
   Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult, Aws::S3::S3Error>,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) const */

void __thiscall
Aws::S3::S3Client::GetObjectAsync
          (S3Client *this,GetObjectRequest *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  S3Client *local_2d0 [2];
  GetObjectRequest aGStack_2c8 [672];
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  afStack_28 [16];
  shared_ptr<Aws::Client::AsyncCallerContext_const> asStack_18 [12];

  uVar1 = std::
          __shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x33c));
  local_2d0[0] = this;
  Model::GetObjectRequest::GetObjectRequest(aGStack_2c8,param_1);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function(afStack_28,param_2);
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::shared_ptr(asStack_18,param_3);
  FUN_0028d8de(uVar1,local_2d0);
  FUN_00255f6a(local_2d0);
  return;
}
