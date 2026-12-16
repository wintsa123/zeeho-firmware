// 功能：DeleteObjectVersionsRequest：设置 Objects。
// 名称：setObjects
// 地址：0x1e1f60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::setObjects(std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > const&) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::setObjects
          (DeleteObjectVersionsRequest *this,vector *param_1)

{
  std::
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  operator=((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
             *)(this + 0x90),param_1);
  return;
}
