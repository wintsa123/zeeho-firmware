// 功能：构造 UploadObjectRequest 对象。
// 名称：UploadObjectRequest
// 地址：0x224266
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::wstring const&) */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest
          (UploadObjectRequest *this,string *param_1,string *param_2,wstring *param_3)

{
  wstring awStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<wchar_t>::allocator();
  std::__cxx11::wstring::wstring(awStack_24,L"",aaStack_c);
  UploadObjectRequest(this,param_1,param_2,param_3,awStack_24,0x800000,3);
  std::__cxx11::wstring::~wstring(awStack_24);
  std::allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_c);
  return this;
}
