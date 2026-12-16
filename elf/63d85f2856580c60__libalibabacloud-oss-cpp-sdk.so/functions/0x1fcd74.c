// 功能：构造 ListMultipartUploadsRequest 对象。
// 名称：ListMultipartUploadsRequest
// 地址：0x1fcd74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::ListMultipartUploadsRequest(std::__cxx11::string
   const&) */

ListMultipartUploadsRequest * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::ListMultipartUploadsRequest
          (ListMultipartUploadsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__ListMultipartUploadsRequest_002744dc;
  std::__cxx11::string::string((string *)(this + 0x74));
  this[0x8c] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x90));
  this[0xa8] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xac));
  this[0xc4] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 200));
  this[0xe0] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe4));
  this[0xfc] = (ListMultipartUploadsRequest)0x0;
  this[0x104] = (ListMultipartUploadsRequest)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  return this;
}
