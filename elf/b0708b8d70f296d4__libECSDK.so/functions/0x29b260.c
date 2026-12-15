// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x29b260
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::iostream::iostream() */

iostream * __thiscall std::iostream::iostream(iostream *this)

{
  iostream *piVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar2 + -0xc)),(streambuf *)0x0);
  iVar2 = in_r1[3];
  piVar1 = this + 8;
  *(int *)piVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(int *)(piVar1 + iVar2) = in_r1[4];
  ios::init((ios *)(piVar1 + iVar2),(streambuf *)0x0);
  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[5];
  *(int *)(this + 8) = in_r1[6];
  return this;
}
