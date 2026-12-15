// 功能：ECContext：设置 HIDSupportStatus。
// 名称：setHIDSupportStatus
// 地址：0x11b964
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setHIDSupportStatus(bool, CarbitECSDK::ECHIDTransferType) */

void __thiscall
CarbitECSDK::ECContext::setHIDSupportStatus(ECContext *this,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_3 == 1) {
    this[0x2993] = SUB41(param_2,0);
    setDisableAoaHID(this,param_2 == 0);
    return;
  }
  uVar1 = param_3 - 2;
  uVar2 = uVar1;
  if (uVar1 < 2) {
    param_2 = param_2 ^ 1;
    uVar2 = 0x298d;
  }
  if (uVar1 < 2) {
    this[uVar2] = SUB41(param_2,0);
  }
  return;
}
