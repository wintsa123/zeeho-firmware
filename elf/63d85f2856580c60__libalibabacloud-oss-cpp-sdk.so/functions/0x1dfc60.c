// 功能：构造 CreateSymlinkRequest 对象。
// 名称：CreateSymlinkRequest
// 地址：0x1dfc60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkRequest::CreateSymlinkRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::ObjectMetaData const&) */

CreateSymlinkRequest * __thiscall
AlibabaCloud::OSS::CreateSymlinkRequest::CreateSymlinkRequest
          (CreateSymlinkRequest *this,string *param_1,string *param_2,ObjectMetaData *param_3)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CreateSymlinkRequest_0027399c;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x90),param_3);
  return this;
}
