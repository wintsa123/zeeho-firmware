// 功能：析构 IECToolKitListener 对象。
// 名称：~IECToolKitListener
// 地址：0x65a0c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECToolKitListener::~IECToolKitListener() */

IECToolKitListener * __thiscall
ECSDKFrameWork::IECToolKitListener::~IECToolKitListener(IECToolKitListener *this)

{
  *(undefined ***)this = &PTR__IECToolKitListener_000a259c;
  ecLog(0x10,1,"DEBUG","[ToolKitListener]:~ToolKitListener");
  return this;
}
