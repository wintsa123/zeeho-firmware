// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName、lock_guard、shared_ptr、Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyHas，返回处理结果。
// 名称：FUN_001c9e8a
// 地址：0x1c9e8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

byte FUN_001c9e8a(undefined4 *param_1,string *param_2)

{
  byte bVar1;
  mutex *pmVar2;
  lock_guard<std::mutex> alStack_1c [4];
  string asStack_18 [12];

  Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName(asStack_18);
  pmVar2 = (mutex *)std::__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator*((__shared_ptr_access<std::mutex,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)asStack_18);
  std::lock_guard<std::mutex>::lock_guard(alStack_1c,pmVar2);
  std::shared_ptr<std::mutex>::~shared_ptr((shared_ptr<std::mutex> *)asStack_18);
  bVar1 = Aws::S3::DefaultAsyncS3ExpressIdentityProvider::threadSafeKeyHas
                    ((DefaultAsyncS3ExpressIdentityProvider *)*param_1,param_2);
  std::lock_guard<std::mutex>::~lock_guard(alStack_1c);
  return bVar1 ^ 1;
}
