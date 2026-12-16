// 功能：析构 DeathRecipient 对象。
// 名称：~DeathRecipient
// 地址：0x2a7a8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::IBinder::DeathRecipient::~DeathRecipient() */

void __thiscall android::IBinder::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  return;
}
