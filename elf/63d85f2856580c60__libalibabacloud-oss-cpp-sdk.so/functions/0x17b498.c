// 功能：构造 HeadObjectRequest 对象。
// 名称：HeadObjectRequest
// 地址：0x17b498
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

HeadObjectRequest * __thiscall
AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest
          (HeadObjectRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__HeadObjectRequest_00272740;
  return this;
}
