// 功能：析构 ListObjectVersionsResult 对象。
// 名称：~ListObjectVersionsResult
// 地址：0x19c898
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsResult::~ListObjectVersionsResult() */

ListObjectVersionsResult * __thiscall
AlibabaCloud::OSS::ListObjectVersionsResult::~ListObjectVersionsResult
          (ListObjectVersionsResult *this)

{
  *(undefined ***)this = &PTR__ListObjectVersionsResult_00272b9c;
  std::
  vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
  ::~vector((vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
             *)(this + 0x100));
  std::
  vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
  ::~vector((vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
             *)(this + 0xf4));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe8));
  std::__cxx11::string::~string((string *)(this + 200));
  std::__cxx11::string::~string((string *)(this + 0xb0));
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
