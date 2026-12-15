// 功能：实现 DeleteBucketLogging：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketLogging、FUN_0017cf3a、FUN_00189ee2，返回处理结果。
// 名称：DeleteBucketLogging
// 地址：0x16fab2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketLogging(AlibabaCloud::OSS::DeleteBucketLoggingRequest
   const&) const */

DeleteBucketLoggingRequest *
AlibabaCloud::OSS::OssClient::DeleteBucketLogging(DeleteBucketLoggingRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00189ee2(param_1,uVar1,in_r2);
  return param_1;
}
