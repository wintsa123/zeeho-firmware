// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1cba0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cb82) */
/* WARNING: Removing unreachable block (ram,0x0001cb6e) */
/* WARNING: Removing unreachable block (ram,0x0001cb66) */
/* WARNING: Removing unreachable block (ram,0x0001cb7a) */
/* WARNING: Removing unreachable block (ram,0x0001cb8a) */
/* android::BnInterface<videoin::IVideoIn>::~BnInterface() */

BnInterface<videoin::IVideoIn> * __thiscall
android::BnInterface<videoin::IVideoIn>::~BnInterface(BnInterface<videoin::IVideoIn> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  videoin::IVideoIn::~IVideoIn((IVideoIn *)this);
  return this;
}
