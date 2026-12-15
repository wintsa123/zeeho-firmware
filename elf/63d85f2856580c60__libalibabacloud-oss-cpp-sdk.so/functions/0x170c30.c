// 功能：实现 GetObjectMeta：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObjectMeta、FUN_0017cf3a、FUN_0018d48c，返回处理结果。
// 名称：GetObjectMeta
// 地址：0x170c30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObjectMeta(AlibabaCloud::OSS::GetObjectMetaRequest const&) const
    */

GetObjectMetaRequest * AlibabaCloud::OSS::OssClient::GetObjectMeta(GetObjectMetaRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018d48c(param_1,uVar1,in_r2);
  return param_1;
}
