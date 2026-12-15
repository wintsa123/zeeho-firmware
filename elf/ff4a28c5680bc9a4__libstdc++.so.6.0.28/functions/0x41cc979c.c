// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x41cc979c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::wstringbuf(std::wstringbuf&&, std::wstringbuf::__xfer_bufptrs&&) */

wstringbuf * __thiscall
std::wstringbuf::wstringbuf(wstringbuf *this,wstringbuf *param_1,__xfer_bufptrs *param_2)

{
  undefined4 uVar1;

  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined ***)this = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(param_1 + 0x24) = 0x41d6af30;
  return this;
}
