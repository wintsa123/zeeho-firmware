// 功能：析构 BnVideoIn 对象。
// 名称：~BnVideoIn
// 地址：0x1cca4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cc88) */
/* WARNING: Removing unreachable block (ram,0x0001cc74) */
/* WARNING: Removing unreachable block (ram,0x0001cc7c) */
/* WARNING: Removing unreachable block (ram,0x0001cc90) */
/* videoin::BnVideoIn::~BnVideoIn() */

BnVideoIn * __thiscall videoin::BnVideoIn::~BnVideoIn(BnVideoIn *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<videoin::IVideoIn>::~BnInterface((BnInterface<videoin::IVideoIn> *)this);
  return this;
}
