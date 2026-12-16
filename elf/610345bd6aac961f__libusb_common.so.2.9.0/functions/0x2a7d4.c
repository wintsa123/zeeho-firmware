// 功能：析构 DeathRecipient 对象。
// 名称：~DeathRecipient
// 地址：0x2a7d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IBinder::DeathRecipient::~DeathRecipient() */

void __thiscall android::IBinder::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar1) = 0x44380;
  *(undefined4 *)(this + iVar1 + 4) = 0x443a8;
  return;
}
