// 功能：析构 IECOTAManagerListener 对象。
// 名称：~IECOTAManagerListener
// 地址：0x6459c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECOTAManagerListener::~IECOTAManagerListener() */

IECOTAManagerListener * __thiscall
ECSDKFrameWork::IECOTAManagerListener::~IECOTAManagerListener(IECOTAManagerListener *this)

{
  *(undefined **)this = &DAT_000a248c;
  ecLog(0x10,2,&DAT_0007eac4,"[OTAManagerListener]:~OTAManagerListener");
  return this;
}
