// 功能：LiveChannelRequest：设置 ChannelName。
// 名称：setChannelName
// 地址：0x19e278
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveChannelRequest::setChannelName(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::LiveChannelRequest::setChannelName(LiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x74),param_1);
  std::__cxx11::string::operator=((string *)(this + 0x5c),param_1);
  return;
}
