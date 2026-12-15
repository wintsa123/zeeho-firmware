// 功能：Api_BtPhone：读取 btPhone_LocalConnectStatus。
// 名称：get_btPhone_LocalConnectStatus
// 地址：0x2f644
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btPhone_LocalConnectStatus() */

undefined4 __thiscall Api_BtPhone::get_btPhone_LocalConnectStatus(Api_BtPhone *this)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)(this + 0x4d0) == 0) || (iVar2 = BlueToothModule::IsBtServiceEable(), iVar2 == 0)) {
    return 0;
  }
  uVar1 = BlueToothModule::btGetLocalConnectStatus();
  return uVar1;
}
