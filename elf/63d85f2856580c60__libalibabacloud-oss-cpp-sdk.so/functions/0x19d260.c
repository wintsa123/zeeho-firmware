// 功能：析构 DownloadObjectRequest 对象。
// 名称：~DownloadObjectRequest
// 地址：0x19d260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest() */

DownloadObjectRequest * __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest(DownloadObjectRequest *this)

{
  *(undefined ***)this = &PTR__DownloadObjectRequest_00274c08;
  std::__cxx11::wstring::~wstring((wstring *)(this + 0x1c0));
  std::__cxx11::wstring::~wstring((wstring *)(this + 0x1a8));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 400));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x188));
  std::__cxx11::string::~string((string *)(this + 0x170));
  std::__cxx11::string::~string((string *)(this + 0x158));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x14c));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x140));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x110));
  OssResumableBaseRequest::~OssResumableBaseRequest((OssResumableBaseRequest *)this);
  return this;
}
