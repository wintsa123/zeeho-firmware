// 功能：析构 CreateSymlinkRequest 对象。
// 名称：~CreateSymlinkRequest
// 地址：0x1dfe98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkRequest::~CreateSymlinkRequest() */

CreateSymlinkRequest * __thiscall
AlibabaCloud::OSS::CreateSymlinkRequest::~CreateSymlinkRequest(CreateSymlinkRequest *this)

{
  *(undefined ***)this = &PTR__CreateSymlinkRequest_0027399c;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
