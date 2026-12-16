// 功能：析构 GetLiveChannelInfoResult 对象。
// 名称：~GetLiveChannelInfoResult
// 地址：0x19bfa8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoResult::~GetLiveChannelInfoResult() */

GetLiveChannelInfoResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoResult::~GetLiveChannelInfoResult
          (GetLiveChannelInfoResult *this)

{
  *(undefined ***)this = &PTR__GetLiveChannelInfoResult_00272a3c;
  std::__cxx11::string::~string((string *)(this + 0x54));
  std::__cxx11::string::~string((string *)(this + 0x3c));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
