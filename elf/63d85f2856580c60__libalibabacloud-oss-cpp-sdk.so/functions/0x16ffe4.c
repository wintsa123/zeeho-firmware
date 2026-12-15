// 功能：实现 GetBucketStat：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketStat、FUN_0017cf3a、GetBucketStatRequest::GetBucketStatRequest、FUN_0018b040、GetBucketStatRequest::~GetBucketStatRequest，返回处理结果。
// 名称：GetBucketStat
// 地址：0x16ffe4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketStat(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetBucketStat(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  GetBucketStatRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  GetBucketStatRequest::GetBucketStatRequest(aGStack_84,in_r2);
  FUN_0018b040(param_1,uVar1,aGStack_84);
  GetBucketStatRequest::~GetBucketStatRequest(aGStack_84);
  return param_1;
}
