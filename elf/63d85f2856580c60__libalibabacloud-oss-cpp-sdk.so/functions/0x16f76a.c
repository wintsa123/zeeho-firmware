// 功能：实现 SetBucketReferer：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketReferer、FUN_0017cf3a、FUN_001897f2，返回处理结果。
// 名称：SetBucketReferer
// 地址：0x16f76a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketReferer(AlibabaCloud::OSS::SetBucketRefererRequest const&)
   const */

SetBucketRefererRequest *
AlibabaCloud::OSS::OssClient::SetBucketReferer(SetBucketRefererRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_001897f2(param_1,uVar1,in_r2);
  return param_1;
}
