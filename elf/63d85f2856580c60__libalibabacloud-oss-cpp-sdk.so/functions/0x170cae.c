// 功能：实现 CopyObject：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssClient::CopyObject、FUN_0017cf3a、FUN_0018d868，返回处理结果。
// 名称：CopyObject
// 地址：0x170cae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::CopyObject(AlibabaCloud::OSS::CopyObjectRequest const&) const */

CopyObjectRequest * AlibabaCloud::OSS::OssClient::CopyObject(CopyObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018d868(param_1,uVar1,in_r2);
  return param_1;
}
