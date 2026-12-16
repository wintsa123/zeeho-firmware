// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x41ce8d3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream() */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar3 = in_r1[2];
  iVar1 = in_r1[3];
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar3 + -0xc)),(wstreambuf *)0x0);
  iVar1 = in_r1[5];
  iVar2 = *(int *)(in_r1[4] + -0xc);
  *(int *)(this + 8) = in_r1[4];
  *(int *)(this + iVar2 + 8) = iVar1;
  wios::init((wios *)(this + iVar2 + 8),(wstreambuf *)0x0);
  iVar1 = in_r1[6];
  iVar3 = in_r1[7];
  iVar2 = *(int *)(in_r1[1] + -0xc);
  *(int *)this = in_r1[1];
  *(int *)(this + iVar2) = iVar1;
  *(int *)(this + 8) = iVar3;
  iVar3 = *in_r1;
  iVar1 = in_r1[8];
  iVar2 = in_r1[9];
  *(int *)this = iVar3;
  *(int *)(this + *(int *)(iVar3 + -0xc)) = iVar1;
  *(int *)(this + 8) = iVar2;
  wfilebuf::wfilebuf((wfilebuf *)(this + 0xc));
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 0xc));
  return this;
}
