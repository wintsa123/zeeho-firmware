// 功能：构造 GetObjectRequest 对象。
// 名称：GetObjectRequest
// 地址：0x1f2c18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

GetObjectRequest * __thiscall
AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
          (GetObjectRequest *this,string *param_1,string *param_2)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  GetObjectRequest(this,param_1,param_2,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
