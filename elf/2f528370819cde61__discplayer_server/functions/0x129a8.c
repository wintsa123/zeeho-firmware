// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x129a8
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001298c) */
/* WARNING: Removing unreachable block (ram,0x00012976) */
/* WARNING: Removing unreachable block (ram,0x0001296e) */
/* WARNING: Removing unreachable block (ram,0x00012982) */
/* WARNING: Removing unreachable block (ram,0x00012994) */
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
