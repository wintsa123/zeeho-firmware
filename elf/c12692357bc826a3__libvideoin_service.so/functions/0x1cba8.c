// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1cba8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cb50) */
/* WARNING: Removing unreachable block (ram,0x0001cb3c) */
/* WARNING: Removing unreachable block (ram,0x0001cb36) */
/* WARNING: Removing unreachable block (ram,0x0001cb46) */
/* WARNING: Removing unreachable block (ram,0x0001cb5a) */
/* android::BnInterface<videoin::IVideoIn>::~BnInterface() */

BnInterface<videoin::IVideoIn> * __thiscall
android::BnInterface<videoin::IVideoIn>::~BnInterface(BnInterface<videoin::IVideoIn> *this)

{
  *(undefined4 *)this = 0x306bc;
  *(undefined4 *)(this + 0x10) = 0x307b8;
  *(undefined4 *)(this + 4) = 0x30758;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  videoin::IVideoIn::~IVideoIn((IVideoIn *)this);
  return this;
}
