// 功能：实现 DeleteBucketLogging：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketLogging、FUN_0017cf3a、DeleteBucketLoggingRequest::DeleteBucketLoggingRequest、FUN_00189ee2、DeleteBucketLoggingRequest::~DeleteBucketLoggingRequest，返回处理结果。
// 名称：DeleteBucketLogging
// 地址：0x16fa6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketLogging(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::DeleteBucketLogging(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  DeleteBucketLoggingRequest aDStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  DeleteBucketLoggingRequest::DeleteBucketLoggingRequest(aDStack_84,in_r2);
  FUN_00189ee2(param_1,uVar1,aDStack_84);
  DeleteBucketLoggingRequest::~DeleteBucketLoggingRequest(aDStack_84);
  return param_1;
}
