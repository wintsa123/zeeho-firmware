// 功能：DeleteObjectVersionsRequest：清除 Objects。
// 名称：clearObjects
// 地址：0x1e1f96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::clearObjects() */

void __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::clearObjects(DeleteObjectVersionsRequest *this)

{
  std::
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  clear((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
         *)(this + 0x90));
  return;
}
