// 功能：DeleteObjectsRequest：设置 Quiet。
// 名称：setQuiet
// 地址：0x1e496a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::setQuiet(bool) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::setQuiet(DeleteObjectsRequest *this,bool param_1)

{
  this[0x74] = (DeleteObjectsRequest)param_1;
  return;
}
