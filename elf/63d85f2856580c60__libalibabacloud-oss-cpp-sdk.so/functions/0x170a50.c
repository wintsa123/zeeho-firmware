// 功能：实现 DeleteObject：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteObject、FUN_0017cf3a、FUN_0018cffc，返回处理结果。
// 名称：DeleteObject
// 地址：0x170a50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteObject(AlibabaCloud::OSS::DeleteObjectRequest const&) const
    */

DeleteObjectRequest * AlibabaCloud::OSS::OssClient::DeleteObject(DeleteObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018cffc(param_1,uVar1,in_r2);
  return param_1;
}
