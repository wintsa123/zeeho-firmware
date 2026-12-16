// 功能：实现 CreateBucket：初始化、分配或创建对象并建立所需关联；调用 AlibabaCloud::OSS::OssClient::CreateBucket、FUN_0017cf3a、FUN_0018958c，返回处理结果。
// 名称：CreateBucket
// 地址：0x16f52e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::CreateBucket(AlibabaCloud::OSS::CreateBucketRequest const&) const
    */

CreateBucketRequest * AlibabaCloud::OSS::OssClient::CreateBucket(CreateBucketRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018958c(param_1,uVar1,in_r2);
  return param_1;
}
