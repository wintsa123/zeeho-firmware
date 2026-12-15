// 功能：实现 GetBucketReferer：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketReferer、FUN_0017cf3a、FUN_0018acc8，返回处理结果。
// 名称：GetBucketReferer
// 地址：0x16ff4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketReferer(AlibabaCloud::OSS::GetBucketRefererRequest const&)
   const */

GetBucketRefererRequest *
AlibabaCloud::OSS::OssClient::GetBucketReferer(GetBucketRefererRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018acc8(param_1,uVar1,in_r2);
  return param_1;
}
