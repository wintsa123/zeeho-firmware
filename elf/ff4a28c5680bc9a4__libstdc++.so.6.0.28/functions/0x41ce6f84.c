// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x41ce6f84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream() */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar3 = in_r1[1];
  iVar2 = *(int *)(iVar3 + -0xc);
  iVar1 = in_r1[2];
  *(int *)this = iVar3;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar3 + -0xc)),(streambuf *)0x0);
  iVar1 = in_r1[3];
  iVar2 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar2) = iVar1;
  filebuf::filebuf((filebuf *)(this + 8));
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 8));
  return this;
}
