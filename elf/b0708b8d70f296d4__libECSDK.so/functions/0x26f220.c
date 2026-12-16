// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x26f220
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream() */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  wfilebuf::wfilebuf((wfilebuf *)(this + 8));
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 8));
  return this;
}
