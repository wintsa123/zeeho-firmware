// 功能：构造 DeleteObjectRequest 对象。
// 名称：DeleteObjectRequest
// 地址：0x17b45c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectRequest::DeleteObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

DeleteObjectRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectRequest::DeleteObjectRequest
          (DeleteObjectRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__DeleteObjectRequest_0027276c;
  return this;
}
