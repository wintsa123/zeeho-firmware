// 功能：构造 DeleteObjectTaggingRequest 对象。
// 名称：DeleteObjectTaggingRequest
// 地址：0x1e1d2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingRequest::DeleteObjectTaggingRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

DeleteObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingRequest::DeleteObjectTaggingRequest
          (DeleteObjectTaggingRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__DeleteObjectTaggingRequest_00273c04;
  return this;
}
