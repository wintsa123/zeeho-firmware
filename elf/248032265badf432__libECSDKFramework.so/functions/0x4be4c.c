// 功能：析构 IECAPPManagerListener 对象。
// 名称：~IECAPPManagerListener
// 地址：0x4be4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECAPPManagerListener::~IECAPPManagerListener() */

IECAPPManagerListener * __thiscall
ECSDKFrameWork::IECAPPManagerListener::~IECAPPManagerListener(IECAPPManagerListener *this)

{
  *(undefined ***)this = &PTR__IECAPPManagerListener_000a1958;
  ecLog(0x10,2,&DAT_0007eac4,"[IECAPPManagerListener]:~IECAPPManagerListener");
  return this;
}
