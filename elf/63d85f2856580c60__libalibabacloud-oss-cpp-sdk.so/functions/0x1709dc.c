// 功能：实现 PutObject：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::PutObject、FUN_0017cf3a、FUN_0018cf36，返回处理结果。
// 名称：PutObject
// 地址：0x1709dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObject(AlibabaCloud::OSS::PutObjectRequest const&) const */

PutObjectRequest * AlibabaCloud::OSS::OssClient::PutObject(PutObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018cf36(param_1,uVar1,in_r2);
  return param_1;
}
