// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a798
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a5ec) */
/* WARNING: Removing unreachable block (ram,0x0002a5d8) */
/* WARNING: Removing unreachable block (ram,0x0002a5d2) */
/* WARNING: Removing unreachable block (ram,0x0002a5e2) */
/* WARNING: Removing unreachable block (ram,0x0002a5f6) */
/* android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface() */

BpInterface<spfileplayer::IFilePlayer> * __thiscall
android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayer> *this)

{
  *(undefined4 *)this = 0x425f8;
  *(undefined4 *)(this + 0x14) = 0x42834;
  *(undefined4 *)(this + 4) = 0x42804;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spfileplayer::IFilePlayer::~IFilePlayer((IFilePlayer *)this);
  return this;
}
