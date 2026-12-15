// 功能：PutLiveChannelRequest：设置 NotifyTopic。
// 名称：setNotifyTopic
// 地址：0x20709e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setNotifyTopic(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setNotifyTopic
          (PutLiveChannelRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x104),param_1);
  this[0x138] = (PutLiveChannelRequest)0x1;
  return;
}
