// 功能：实现 ExtendBucketWormWorm：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ExtendBucketWormWorm、FUN_0017cf3a、FUN_0018c6c4，返回处理结果。
// 名称：ExtendBucketWormWorm
// 地址：0x170302
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ExtendBucketWormWorm(AlibabaCloud::OSS::ExtendBucketWormRequest
   const&) const */

ExtendBucketWormRequest *
AlibabaCloud::OSS::OssClient::ExtendBucketWormWorm(ExtendBucketWormRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018c6c4(param_1,uVar1,in_r2);
  return param_1;
}
