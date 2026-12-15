// 功能：ICustomDataResponseImpl：处理 Receive 事件。
// 名称：onReceive
// 地址：0x6ae20
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::onReceive(CarbitECSDK::ECCustomProtocol::ECCustomData
   const&) */

void __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::onReceive
          (ICustomDataResponseImpl *this,ECCustomData *param_1)

{
  undefined4 *puVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  puVar1 = (undefined4 *)getResponse(this,*(uint *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    local_2c = *(undefined4 *)param_1;
    local_28 = *(undefined4 *)(param_1 + 4);
    local_24 = *(undefined4 *)(param_1 + 8);
    uStack_20 = *(undefined4 *)(param_1 + 0xc);
    local_1c = *(undefined4 *)(param_1 + 0x10);
    if (*(code **)*puVar1 != ECCustomProtocol::ICustomDataResponse::onReceive) {
      (**(code **)*puVar1)(puVar1,&local_2c);
      return;
    }
  }
  return;
}
