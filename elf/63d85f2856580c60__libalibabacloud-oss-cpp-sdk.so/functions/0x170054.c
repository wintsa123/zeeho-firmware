// 功能：实现 GetBucketCors：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketCors、FUN_0017cf3a、GetBucketCorsRequest::GetBucketCorsRequest、FUN_0018b1fc、GetBucketCorsRequest::~GetBucketCorsRequest，返回处理结果。
// 名称：GetBucketCors
// 地址：0x170054
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketCors(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetBucketCors(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  GetBucketCorsRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  GetBucketCorsRequest::GetBucketCorsRequest(aGStack_84,in_r2);
  FUN_0018b1fc(param_1,uVar1,aGStack_84);
  GetBucketCorsRequest::~GetBucketCorsRequest(aGStack_84);
  return param_1;
}
