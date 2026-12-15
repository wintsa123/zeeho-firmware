// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x41ce6fe8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream() */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[2];
  iVar1 = *(int *)(in_r1[1] + -0xc);
  *(int *)this = in_r1[1];
  *(int *)(this + iVar1) = iVar2;
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = in_r1[3];
  iVar2 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar2) = iVar1;
  filebuf::filebuf((filebuf *)(this + 4));
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 4));
  return this;
}
