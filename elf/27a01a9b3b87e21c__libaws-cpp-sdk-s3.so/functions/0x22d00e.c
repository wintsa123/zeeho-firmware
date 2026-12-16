// 功能：实现 CopyObjectAsync：复制、移动或整理数据；调用 Aws::S3::S3Client::CopyObjectAsync、Model::CopyObjectRequest::CopyObjectRequest、function、shared_ptr、FUN_0028ba0e，返回处理结果。
// 名称：CopyObjectAsync
// 地址：0x22d00e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::CopyObjectAsync(Aws::S3::Model::CopyObjectRequest const&, std::function<void
   (Aws::S3::S3Client const*, Aws::S3::Model::CopyObjectRequest const&,
   Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) const */

void __thiscall
Aws::S3::S3Client::CopyObjectAsync
          (S3Client *this,CopyObjectRequest *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  S3Client *local_468 [2];
  CopyObjectRequest aCStack_460 [1080];
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  afStack_28 [16];
  shared_ptr<Aws::Client::AsyncCallerContext_const> asStack_18 [12];

  uVar1 = std::
          __shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x33c));
  local_468[0] = this;
  Model::CopyObjectRequest::CopyObjectRequest(aCStack_460,param_1);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function(afStack_28,param_2);
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::shared_ptr(asStack_18,param_3);
  FUN_0028ba0e(uVar1,local_468);
  FUN_0022cfda(local_468);
  return;
}
