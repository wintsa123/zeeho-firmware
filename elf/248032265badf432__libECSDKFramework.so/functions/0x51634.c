// 功能：析构 ECSDKAccessDevice 对象。
// 名称：~ECSDKAccessDevice
// 地址：0x51634
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::~ECSDKAccessDevice() */

ECSDKAccessDevice * __thiscall
ECSDKFrameWork::ECSDKAccessDevice::~ECSDKAccessDevice(ECSDKAccessDevice *this)

{
  ~ECSDKAccessDevice(this);
  operator_delete(this);
  return this;
}
