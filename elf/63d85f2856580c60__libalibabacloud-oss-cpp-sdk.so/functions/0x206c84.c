// 功能：构造 ProcessObjectRequest 对象。
// 名称：ProcessObjectRequest
// 地址：0x206c84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ProcessObjectRequest::ProcessObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

ProcessObjectRequest * __thiscall
AlibabaCloud::OSS::ProcessObjectRequest::ProcessObjectRequest
          (ProcessObjectRequest *this,string *param_1,string *param_2)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  ProcessObjectRequest(this,param_1,param_2,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
