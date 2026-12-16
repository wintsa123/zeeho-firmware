// 功能：OssResumableBaseRequest：设置 RequestPayer。
// 名称：setRequestPayer
// 地址：0x19e154
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setRequestPayer(AlibabaCloud::OSS::RequestPayer) */

void __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::setRequestPayer
          (OssResumableBaseRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xd4) = param_2;
  return;
}
