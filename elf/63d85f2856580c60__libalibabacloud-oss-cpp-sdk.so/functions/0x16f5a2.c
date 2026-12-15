// 功能：实现 SetBucketAcl：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketAcl、FUN_0017cf3a、FUN_00189636，返回处理结果。
// 名称：SetBucketAcl
// 地址：0x16f5a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketAcl(AlibabaCloud::OSS::SetBucketAclRequest const&) const
    */

SetBucketAclRequest * AlibabaCloud::OSS::OssClient::SetBucketAcl(SetBucketAclRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00189636(param_1,uVar1,in_r2);
  return param_1;
}
