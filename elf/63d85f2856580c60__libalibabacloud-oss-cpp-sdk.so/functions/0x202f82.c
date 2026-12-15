// 功能：ListPartsRequest：设置 PartNumberMarker。
// 名称：setPartNumberMarker
// 地址：0x202f82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::setPartNumberMarker(unsigned int) */

void __thiscall
AlibabaCloud::OSS::ListPartsRequest::setPartNumberMarker(ListPartsRequest *this,uint param_1)

{
  *(uint *)(this + 0xb0) = param_1;
  this[0xb4] = (ListPartsRequest)0x1;
  return;
}
