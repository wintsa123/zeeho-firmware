// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1b01c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ae9c) */
/* WARNING: Removing unreachable block (ram,0x0001ae88) */
/* WARNING: Removing unreachable block (ram,0x0001ae82) */
/* WARNING: Removing unreachable block (ram,0x0001ae92) */
/* WARNING: Removing unreachable block (ram,0x0001aea6) */
/* android::BpInterface<videoin::IVideoIn>::~BpInterface() */

BpInterface<videoin::IVideoIn> * __thiscall
android::BpInterface<videoin::IVideoIn>::~BpInterface(BpInterface<videoin::IVideoIn> *this)

{
  *(undefined4 *)this = 0x2f25c;
  *(undefined4 *)(this + 0x14) = 0x2f324;
  *(undefined4 *)(this + 4) = 0x2f2f4;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  videoin::IVideoIn::~IVideoIn((IVideoIn *)this);
  return this;
}
