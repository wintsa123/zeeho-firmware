// 功能：实现 GetSymlink：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetSymlink、FUN_0017cf3a、FUN_0018d92e，返回处理结果。
// 名称：GetSymlink
// 地址：0x170cd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetSymlink(AlibabaCloud::OSS::GetSymlinkRequest const&) const */

GetSymlinkRequest * AlibabaCloud::OSS::OssClient::GetSymlink(GetSymlinkRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018d92e(param_1,uVar1,in_r2);
  return param_1;
}
