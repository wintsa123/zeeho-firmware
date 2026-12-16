// 功能：构造 PutObjectRequest 对象。
// 名称：PutObjectRequest
// 地址：0x208244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<std::iostream > const&,
   AlibabaCloud::OSS::ObjectMetaData const&) */

PutObjectRequest * __thiscall
AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
          (PutObjectRequest *this,string *param_1,string *param_2,shared_ptr *param_3,
          ObjectMetaData *param_4)

{
  uint uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__PutObjectRequest_00274740;
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x90),param_3);
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x98),param_4);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 4);
  return this;
}
