// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37b3c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037b20) */
/* WARNING: Removing unreachable block (ram,0x00037b0a) */
/* WARNING: Removing unreachable block (ram,0x00037b02) */
/* WARNING: Removing unreachable block (ram,0x00037b16) */
/* WARNING: Removing unreachable block (ram,0x00037b28) */
/* android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface() */

BnInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
          (BnInterface<spdiscplayer::IDiscPlayer> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spdiscplayer::IDiscPlayer::~IDiscPlayer((IDiscPlayer *)this);
  return this;
}
