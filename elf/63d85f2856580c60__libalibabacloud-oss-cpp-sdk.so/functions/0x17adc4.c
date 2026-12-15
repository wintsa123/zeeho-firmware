// 功能：构造 OssBucketRequest 对象。
// 名称：OssBucketRequest
// 地址：0x17adc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssBucketRequest::OssBucketRequest(std::__cxx11::string const&) */

OssBucketRequest * __thiscall
AlibabaCloud::OSS::OssBucketRequest::OssBucketRequest(OssBucketRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  OssRequest::OssRequest((OssRequest *)this,param_1,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  *(undefined ***)this = &PTR__OssBucketRequest_00273010;
  return this;
}
