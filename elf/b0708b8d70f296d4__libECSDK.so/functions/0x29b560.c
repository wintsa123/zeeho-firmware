// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x29b560
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wstreambuf*) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wstreambuf *param_1)

{
  wiostream *pwVar1;
  wstreambuf *in_r2;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar3 + -0xc)),in_r2);
  iVar2 = *(int *)(param_1 + 0xc);
  pwVar1 = this + 8;
  *(int *)pwVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(pwVar1 + iVar2) = *(undefined4 *)(param_1 + 0x10);
  wios::init((wios *)(pwVar1 + iVar2),in_r2);
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x18);
  return this;
}
