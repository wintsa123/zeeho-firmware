// 功能：ListLiveChannelRequest：设置 Marker。
// 名称：setMarker
// 地址：0x1fbae0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::setMarker(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListLiveChannelRequest::setMarker(ListLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x8c),param_1);
  return;
}
