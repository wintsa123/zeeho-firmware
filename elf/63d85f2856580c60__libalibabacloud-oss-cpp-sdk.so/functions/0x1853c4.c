// 功能：析构 HeadObjectRequest 对象。
// 名称：~HeadObjectRequest
// 地址：0x1853c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HeadObjectRequest::~HeadObjectRequest() */

HeadObjectRequest * __thiscall
AlibabaCloud::OSS::HeadObjectRequest::~HeadObjectRequest(HeadObjectRequest *this)

{
  *(undefined ***)this = &PTR__HeadObjectRequest_00272740;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
