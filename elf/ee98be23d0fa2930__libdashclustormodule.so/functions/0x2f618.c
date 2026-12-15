// 功能：Api_BtPhone：检查 Audio。
// 名称：checkAudio
// 地址：0x2f618
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::checkAudio() */

void __thiscall Api_BtPhone::checkAudio(Api_BtPhone *this)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 0x4d8) + 0x84) == 1) {
    iVar1 = 0x502;
  }
  else {
    iVar1 = 0x501;
  }
  if (*(int *)(*(_BTAddr **)(this + 0x4d0) + 0xb8) == iVar1) {
    BlueToothModule::btPhoneToggleHandsfree(*(_BTAddr **)(this + 0x4d0));
    return;
  }
  return;
}
