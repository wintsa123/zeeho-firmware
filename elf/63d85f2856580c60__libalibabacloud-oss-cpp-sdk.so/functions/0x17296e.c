// 功能：实现 ResumableCopyObject：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssClient::ResumableCopyObject、FUN_0017cf3a、FUN_0018f690，返回处理结果。
// 名称：ResumableCopyObject
// 地址：0x17296e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ResumableCopyObject(AlibabaCloud::OSS::MultiCopyObjectRequest
   const&) const */

MultiCopyObjectRequest *
AlibabaCloud::OSS::OssClient::ResumableCopyObject(MultiCopyObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018f690(param_1,uVar1,in_r2);
  return param_1;
}
