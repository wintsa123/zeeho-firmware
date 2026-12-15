// 功能：构造 IVideoIn 对象。
// 名称：IVideoIn
// 地址：0x1add4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoIn::IVideoIn() */

IVideoIn * __thiscall videoin::IVideoIn::IVideoIn(IVideoIn *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
