// 功能：构造 ECSDKAccessDevice 对象。
// 名称：ECSDKAccessDevice
// 地址：0x5168c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::ECSDKAccessDevice(ECSDKFrameWork::IECAccessDevice*) */

ECSDKAccessDevice * __thiscall
ECSDKFrameWork::ECSDKAccessDevice::ECSDKAccessDevice
          (ECSDKAccessDevice *this,IECAccessDevice *param_1)

{
  *(IECAccessDevice **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__ECSDKAccessDevice_000a1c38;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAccessDevice]:ECSDKAccessDevice");
  return this;
}
