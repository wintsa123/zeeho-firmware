// 功能：析构 IECToolKitListener 对象。
// 名称：~IECToolKitListener
// 地址：0x65a40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::IECToolKitListener::~IECToolKitListener() */

IECToolKitListener * __thiscall
ECSDKFrameWork::IECToolKitListener::~IECToolKitListener(IECToolKitListener *this)

{
  ~IECToolKitListener(this);
  operator_delete(this);
  return this;
}
