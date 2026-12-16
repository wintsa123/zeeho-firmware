// 功能：析构 OssError 对象。
// 名称：~OssError
// 地址：0x17bb94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::~OssError() */

OssError * __thiscall AlibabaCloud::OSS::OssError::~OssError(OssError *this)

{
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
