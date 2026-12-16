// 功能：实现 SetBucketCors：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketCors、FUN_0017cf3a、FUN_0018991a，返回处理结果。
// 名称：SetBucketCors
// 地址：0x16f810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketCors(AlibabaCloud::OSS::SetBucketCorsRequest const&) const
    */

SetBucketCorsRequest * AlibabaCloud::OSS::OssClient::SetBucketCors(SetBucketCorsRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018991a(param_1,uVar1,in_r2);
  return param_1;
}
