// 功能：构造 DeleteObjectVersionsRequest 对象。
// 名称：DeleteObjectVersionsRequest
// 地址：0x1e1e9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::DeleteObjectVersionsRequest(std::__cxx11::string
   const&) */

DeleteObjectVersionsRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::DeleteObjectVersionsRequest
          (DeleteObjectVersionsRequest *this,string *param_1)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteObjectVersionsRequest_00273c3c;
  this[0x74] = (DeleteObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x78));
  std::
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  vector((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
          *)(this + 0x90));
  *(undefined4 *)(this + 0x9c) = 0;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
