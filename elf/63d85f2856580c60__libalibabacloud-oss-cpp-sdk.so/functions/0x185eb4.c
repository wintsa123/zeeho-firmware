// 功能：析构 ListObjectsRequest 对象。
// 名称：~ListObjectsRequest
// 地址：0x185eb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest() */

ListObjectsRequest * __thiscall
AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest(ListObjectsRequest *this)

{
  *(undefined ***)this = &PTR__ListObjectsRequest_00274514;
  std::__cxx11::string::~string((string *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xb4));
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
