// 功能：析构 PutObjectByUrlRequest 对象。
// 名称：~PutObjectByUrlRequest
// 地址：0x186208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectByUrlRequest::~PutObjectByUrlRequest() */

PutObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::PutObjectByUrlRequest::~PutObjectByUrlRequest(PutObjectByUrlRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectByUrlRequest_00274714;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x4c));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x44));
  ServiceRequest::~ServiceRequest((ServiceRequest *)this);
  return this;
}
