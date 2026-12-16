// 功能：构造 BnVideoIn 对象。
// 名称：BnVideoIn
// 地址：0x1cbf0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BnVideoIn::BnVideoIn() */

BnVideoIn * __thiscall videoin::BnVideoIn::BnVideoIn(BnVideoIn *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<videoin::IVideoIn>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
