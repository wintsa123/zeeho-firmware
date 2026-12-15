// 功能：构造 DownloadObjectRequest 对象。
// 名称：DownloadObjectRequest
// 地址：0x212cb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::wstring const&) */

DownloadObjectRequest * __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest
          (DownloadObjectRequest *this,string *param_1,string *param_2,wstring *param_3)

{
  wstring awStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<wchar_t>::allocator();
  std::__cxx11::wstring::wstring(awStack_24,L"",aaStack_c);
  DownloadObjectRequest(this,param_1,param_2,param_3,awStack_24,0x800000,3);
  std::__cxx11::wstring::~wstring(awStack_24);
  std::allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_c);
  return this;
}
