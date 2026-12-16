// 功能：构造 GetObjectByUrlRequest 对象。
// 名称：GetObjectByUrlRequest
// 地址：0x1f2952
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectByUrlRequest::GetObjectByUrlRequest(std::__cxx11::string const&,
   AlibabaCloud::OSS::ObjectMetaData const&) */

GetObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::GetObjectByUrlRequest::GetObjectByUrlRequest
          (GetObjectByUrlRequest *this,string *param_1,ObjectMetaData *param_2)

{
  uint uVar1;

  ServiceRequest::ServiceRequest((ServiceRequest *)this);
  *(undefined ***)this = &PTR__GetObjectByUrlRequest_002741ec;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x44),param_2);
  ServiceRequest::setPath((ServiceRequest *)this,param_1);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 6);
  return this;
}
