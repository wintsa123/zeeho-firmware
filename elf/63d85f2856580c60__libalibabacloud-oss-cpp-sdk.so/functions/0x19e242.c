// 功能：LiveChannelRequest：设置 Bucket。
// 名称：setBucket
// 地址：0x19e242
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveChannelRequest::setBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::LiveChannelRequest::setBucket(LiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x44),param_1);
  return;
}
