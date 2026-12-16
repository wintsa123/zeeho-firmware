// 功能：析构 ListBucketsRequest 对象。
// 名称：~ListBucketsRequest
// 地址：0x185728
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsRequest::~ListBucketsRequest() */

ListBucketsRequest * __thiscall
AlibabaCloud::OSS::ListBucketsRequest::~ListBucketsRequest(ListBucketsRequest *this)

{
  *(undefined ***)this = &PTR__ListBucketsRequest_0027446c;
  Tag::~Tag((Tag *)(this + 0xb4));
  std::__cxx11::string::~string((string *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
