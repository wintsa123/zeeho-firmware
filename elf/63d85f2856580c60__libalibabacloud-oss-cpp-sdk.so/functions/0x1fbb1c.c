// 功能：ListLiveChannelRequest：设置 MaxKeys。
// 名称：setMaxKeys
// 地址：0x1fbb1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::setMaxKeys(unsigned int) */

void __thiscall
AlibabaCloud::OSS::ListLiveChannelRequest::setMaxKeys(ListLiveChannelRequest *this,uint param_1)

{
  *(uint *)(this + 0xa4) = param_1;
  return;
}
