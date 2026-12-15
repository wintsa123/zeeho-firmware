// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x26f32c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream() */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = in_r1[2];
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  wfilebuf::wfilebuf((wfilebuf *)(this + 4));
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 4));
  return this;
}
