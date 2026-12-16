// 功能：实现 CompleteBucketWorm：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::CompleteBucketWorm、FUN_0017cf3a、FUN_0018c630，返回处理结果。
// 名称：CompleteBucketWorm
// 地址：0x1702d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::CompleteBucketWorm(AlibabaCloud::OSS::CompleteBucketWormRequest
   const&) const */

CompleteBucketWormRequest *
AlibabaCloud::OSS::OssClient::CompleteBucketWorm(CompleteBucketWormRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018c630(param_1,uVar1,in_r2);
  return param_1;
}
