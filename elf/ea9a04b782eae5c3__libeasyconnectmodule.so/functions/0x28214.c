// 功能：析构 EapDevice 对象。
// 名称：~EapDevice
// 地址：0x28214
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EapDevice::~EapDevice() */

EapDevice * __thiscall EapDevice::~EapDevice(EapDevice *this)

{
  *(undefined ***)this = &PTR__EapDevice_00048980;
  ECSDKFrameWork::IECAccessDevice::~IECAccessDevice((IECAccessDevice *)this);
  return this;
}
