// 功能：析构 DeleteObjectsRequest 对象。
// 名称：~DeleteObjectsRequest
// 地址：0x186034
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::~DeleteObjectsRequest() */

DeleteObjectsRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::~DeleteObjectsRequest(DeleteObjectsRequest *this)

{
  *(undefined ***)this = &PTR__DeleteObjectsRequest_00273c74;
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x78));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
