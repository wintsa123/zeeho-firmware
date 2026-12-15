// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x41ce8ce4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream() */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[2];
  iVar1 = *(int *)(in_r1[1] + -0xc);
  *(int *)this = in_r1[1];
  *(int *)(this + iVar1) = iVar2;
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  iVar1 = in_r1[3];
  iVar2 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar2) = iVar1;
  wfilebuf::wfilebuf((wfilebuf *)(this + 4));
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 4));
  return this;
}
