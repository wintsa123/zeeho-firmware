// 功能：实现 GetBucketInfo：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketInfo、FUN_0017cf3a、GetBucketInfoRequest::GetBucketInfoRequest、FUN_0018a790、GetBucketInfoRequest::~GetBucketInfoRequest，返回处理结果。
// 名称：GetBucketInfo
// 地址：0x16fdb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketInfo(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetBucketInfo(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  GetBucketInfoRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  GetBucketInfoRequest::GetBucketInfoRequest(aGStack_84,in_r2);
  FUN_0018a790(param_1,uVar1,aGStack_84);
  GetBucketInfoRequest::~GetBucketInfoRequest(aGStack_84);
  return param_1;
}
