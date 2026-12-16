// 功能：实现 ListParts：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListParts、FUN_0017cf3a、FUN_0018f248，返回处理结果。
// 名称：ListParts
// 地址：0x171406
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListParts(AlibabaCloud::OSS::ListPartsRequest const&) const */

ListPartsRequest * AlibabaCloud::OSS::OssClient::ListParts(ListPartsRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018f248(param_1,uVar1,in_r2);
  return param_1;
}
