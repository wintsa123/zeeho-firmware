// 功能：实现 GetBucketStat：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketStat、FUN_0017cf3a、FUN_0018b040，返回处理结果。
// 名称：GetBucketStat
// 地址：0x17002a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketStat(AlibabaCloud::OSS::GetBucketStatRequest const&) const
    */

GetBucketStatRequest * AlibabaCloud::OSS::OssClient::GetBucketStat(GetBucketStatRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018b040(param_1,uVar1,in_r2);
  return param_1;
}
