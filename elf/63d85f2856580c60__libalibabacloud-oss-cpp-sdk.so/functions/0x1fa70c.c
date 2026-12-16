// 功能：构造 ListBucketsRequest 对象。
// 名称：ListBucketsRequest
// 地址：0x1fa70c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsRequest::ListBucketsRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, int) */

ListBucketsRequest * __thiscall
AlibabaCloud::OSS::ListBucketsRequest::ListBucketsRequest
          (ListBucketsRequest *this,string *param_1,string *param_2,int param_3)

{
  OssRequest::OssRequest((OssRequest *)this);
  *(undefined ***)this = &PTR__ListBucketsRequest_0027446c;
  std::__cxx11::string::string((string *)(this + 0x74),param_1);
  this[0x8c] = (ListBucketsRequest)0x1;
  std::__cxx11::string::string((string *)(this + 0x90),param_2);
  this[0xa8] = (ListBucketsRequest)0x1;
  *(int *)(this + 0xac) = param_3;
  this[0xb0] = (ListBucketsRequest)0x1;
  Tag::Tag((Tag *)(this + 0xb4));
  this[0xe4] = (ListBucketsRequest)0x0;
  return this;
}
