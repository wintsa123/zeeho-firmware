// 功能：实现 AbortBucketWorm：处理异常、断言或终止执行流程；调用 AlibabaCloud::OSS::OssClient::AbortBucketWorm、FUN_0017cf3a、FUN_0018c59c，返回处理结果。
// 名称：AbortBucketWorm
// 地址：0x1702ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::AbortBucketWorm(AlibabaCloud::OSS::AbortBucketWormRequest const&)
   const */

AbortBucketWormRequest *
AlibabaCloud::OSS::OssClient::AbortBucketWorm(AbortBucketWormRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018c59c(param_1,uVar1,in_r2);
  return param_1;
}
