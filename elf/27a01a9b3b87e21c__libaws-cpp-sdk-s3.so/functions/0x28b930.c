// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>、allocator、FUN_00290a74、FUN_00290a8a，返回处理结果。
// 名称：FUN_0028b930
// 地址：0x28b930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028b930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  aaStack_c [4];

  std::
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::allocator(aaStack_c);
  uVar1 = FUN_00290a74(param_3);
  FUN_00290a8a(param_1,aaStack_c,uVar1);
  std::
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::~allocator(aaStack_c);
  return param_1;
}
