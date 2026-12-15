// 功能：构造 AbortMultipartUploadRequest 对象。
// 名称：AbortMultipartUploadRequest
// 地址：0x1db204
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AbortMultipartUploadRequest::AbortMultipartUploadRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) */

AbortMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::AbortMultipartUploadRequest::AbortMultipartUploadRequest
          (AbortMultipartUploadRequest *this,string *param_1,string *param_2,string *param_3)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__AbortMultipartUploadRequest_0027380c;
  std::__cxx11::string::string((string *)(this + 0x90),param_3);
  return this;
}
