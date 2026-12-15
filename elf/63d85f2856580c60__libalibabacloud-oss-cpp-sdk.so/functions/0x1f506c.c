// 功能：析构 GetSymlinkRequest 对象。
// 名称：~GetSymlinkRequest
// 地址：0x1f506c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkRequest::~GetSymlinkRequest() */

GetSymlinkRequest * __thiscall
AlibabaCloud::OSS::GetSymlinkRequest::~GetSymlinkRequest(GetSymlinkRequest *this)

{
  *(undefined ***)this = &PTR__GetSymlinkRequest_002742c0;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
