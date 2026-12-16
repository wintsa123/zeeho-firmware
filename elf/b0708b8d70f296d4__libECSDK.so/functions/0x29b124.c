// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x29b124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::iostream::iostream(std::streambuf*) */

iostream * __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  iostream *piVar1;
  streambuf *in_r2;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar3 + -0xc)),in_r2);
  iVar2 = *(int *)(param_1 + 0xc);
  piVar1 = this + 8;
  *(int *)piVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(piVar1 + iVar2) = *(undefined4 *)(param_1 + 0x10);
  ios::init((ios *)(piVar1 + iVar2),in_r2);
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x18);
  return this;
}
