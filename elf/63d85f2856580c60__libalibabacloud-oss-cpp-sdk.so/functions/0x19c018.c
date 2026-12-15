// 功能：析构 GetLiveChannelStatResult 对象。
// 名称：~GetLiveChannelStatResult
// 地址：0x19c018
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatResult::~GetLiveChannelStatResult() */

GetLiveChannelStatResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelStatResult::~GetLiveChannelStatResult
          (GetLiveChannelStatResult *this)

{
  *(undefined ***)this = &PTR__GetLiveChannelStatResult_00272a4c;
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x70));
  std::__cxx11::string::~string((string *)(this + 0x3c));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
