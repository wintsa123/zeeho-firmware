// 功能：析构 BnFilePlayer 对象。
// 名称：~BnFilePlayer
// 地址：0x2d718
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d6be) */
/* WARNING: Removing unreachable block (ram,0x0002d6c4) */
/* WARNING: Removing unreachable block (ram,0x0002d6ce) */
/* spfileplayer::BnFilePlayer::~BnFilePlayer() */

BnFilePlayer * __thiscall spfileplayer::BnFilePlayer::~BnFilePlayer(BnFilePlayer *this)

{
  *(undefined4 *)this = 0x43928;
  *(undefined4 *)(this + 0x34) = 0x43b9c;
  *(undefined4 *)(this + 4) = 0x43b3c;
  android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
            ((BnInterface<spfileplayer::IFilePlayer> *)this);
  return this;
}
