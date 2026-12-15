// 功能：析构 GetObjectByUrlRequest 对象。
// 名称：~GetObjectByUrlRequest
// 地址：0x1861ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectByUrlRequest::~GetObjectByUrlRequest() */

GetObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::GetObjectByUrlRequest::~GetObjectByUrlRequest(GetObjectByUrlRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectByUrlRequest_002741ec;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x44));
  ServiceRequest::~ServiceRequest((ServiceRequest *)this);
  return this;
}
