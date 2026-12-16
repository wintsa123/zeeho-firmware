// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x33fd4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033fb8) */
/* WARNING: Removing unreachable block (ram,0x00033fa2) */
/* WARNING: Removing unreachable block (ram,0x00033f9a) */
/* WARNING: Removing unreachable block (ram,0x00033fae) */
/* WARNING: Removing unreachable block (ram,0x00033fc0) */
/* android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface() */

BpInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayer> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spdiscplayer::IDiscPlayer::~IDiscPlayer((IDiscPlayer *)this);
  return this;
}
