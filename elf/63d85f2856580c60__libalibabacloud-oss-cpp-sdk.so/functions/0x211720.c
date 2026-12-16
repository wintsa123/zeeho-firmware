// 功能：UploadPartCopyRequest：设置 PartNumber。
// 名称：setPartNumber
// 地址：0x211720
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::setPartNumber(unsigned int) */

void __thiscall
AlibabaCloud::OSS::UploadPartCopyRequest::setPartNumber(UploadPartCopyRequest *this,uint param_1)

{
  *(uint *)(this + 0xd8) = param_1;
  return;
}
