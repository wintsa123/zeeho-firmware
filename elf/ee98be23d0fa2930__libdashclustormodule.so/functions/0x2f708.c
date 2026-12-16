// 功能：Api_BtPhone：读取 AndSetBtPhoneFlag。
// 名称：getAndSetBtPhoneFlag
// 地址：0x2f708
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getAndSetBtPhoneFlag(int) */

undefined4 __thiscall Api_BtPhone::getAndSetBtPhoneFlag(Api_BtPhone *this,int param_1)

{
  if (param_1 == 1) {
    DAT_00068fb0 = 1;
  }
  return DAT_00068fb0;
}
