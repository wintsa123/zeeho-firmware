// 功能：Api_BtPhone：读取 BtPhoneState。
// 名称：getBtPhoneState
// 地址：0x2f6f4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getBtPhoneState() */

int __thiscall Api_BtPhone::getBtPhoneState(Api_BtPhone *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x5c);
  if ((iVar1 == 2) && (iVar1 = *(int *)(this + 0x60), iVar1 == 9)) {
    iVar1 = *(int *)(this + 100);
  }
  return iVar1;
}
