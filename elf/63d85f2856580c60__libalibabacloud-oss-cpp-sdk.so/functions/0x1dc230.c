// 功能：析构 CompleteBucketWormRequest 对象。
// 名称：~CompleteBucketWormRequest
// 地址：0x1dc230
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteBucketWormRequest::~CompleteBucketWormRequest() */

CompleteBucketWormRequest * __thiscall
AlibabaCloud::OSS::CompleteBucketWormRequest::~CompleteBucketWormRequest
          (CompleteBucketWormRequest *this)

{
  *(undefined ***)this = &PTR__CompleteBucketWormRequest_00273880;
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
