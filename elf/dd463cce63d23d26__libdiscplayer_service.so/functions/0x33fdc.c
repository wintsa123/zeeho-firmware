// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x33fdc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033f84) */
/* WARNING: Removing unreachable block (ram,0x00033f70) */
/* WARNING: Removing unreachable block (ram,0x00033f6a) */
/* WARNING: Removing unreachable block (ram,0x00033f7a) */
/* WARNING: Removing unreachable block (ram,0x00033f8e) */
/* android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface() */

BpInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayer> *this)

{
  *(undefined4 *)this = 0x4e518;
  *(undefined4 *)(this + 0x14) = 0x4e89c;
  *(undefined4 *)(this + 4) = 0x4e86c;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spdiscplayer::IDiscPlayer::~IDiscPlayer((IDiscPlayer *)this);
  return this;
}
