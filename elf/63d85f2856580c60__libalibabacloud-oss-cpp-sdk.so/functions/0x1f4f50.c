// 功能：构造 GetSymlinkRequest 对象。
// 名称：GetSymlinkRequest
// 地址：0x1f4f50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkRequest::GetSymlinkRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

GetSymlinkRequest * __thiscall
AlibabaCloud::OSS::GetSymlinkRequest::GetSymlinkRequest
          (GetSymlinkRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetSymlinkRequest_002742c0;
  return this;
}
