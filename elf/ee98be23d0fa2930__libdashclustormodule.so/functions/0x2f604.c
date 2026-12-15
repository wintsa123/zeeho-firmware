// 功能：蓝牙电话接口 api_btPhoneIsCallProgressing 调用 BlueToothModule::btPhoneIsCallProgressing。
// 名称：api_btPhoneIsCallProgressing
// 地址：0x2f604
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btPhoneIsCallProgressing() */

uint __thiscall Api_BtPhone::api_btPhoneIsCallProgressing(Api_BtPhone *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0x4d0) != 0) {
    uVar1 = BlueToothModule::btPhoneIsCallProgressing();
  }
  return uVar1 & 1;
}
