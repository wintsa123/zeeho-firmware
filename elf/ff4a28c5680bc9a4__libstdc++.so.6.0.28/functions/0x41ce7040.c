// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x41ce7040
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::fstream() */

fstream * __thiscall std::fstream::fstream(fstream *this)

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
  ios::init((ios *)(this + *(int *)(iVar3 + -0xc)),(streambuf *)0x0);
  iVar1 = in_r1[5];
  iVar2 = *(int *)(in_r1[4] + -0xc);
  *(int *)(this + 8) = in_r1[4];
  *(int *)(this + iVar2 + 8) = iVar1;
  ios::init((ios *)(this + iVar2 + 8),(streambuf *)0x0);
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
  filebuf::filebuf((filebuf *)(this + 0xc));
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 0xc));
  return this;
}
