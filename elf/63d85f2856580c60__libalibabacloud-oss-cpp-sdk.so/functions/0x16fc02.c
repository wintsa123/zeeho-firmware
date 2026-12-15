// 功能：实现 DeleteBucketCors：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketCors、FUN_0017cf3a、FUN_0018a09e，返回处理结果。
// 名称：DeleteBucketCors
// 地址：0x16fc02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketCors(AlibabaCloud::OSS::DeleteBucketCorsRequest const&)
   const */

DeleteBucketCorsRequest *
AlibabaCloud::OSS::OssClient::DeleteBucketCors(DeleteBucketCorsRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018a09e(param_1,uVar1,in_r2);
  return param_1;
}
