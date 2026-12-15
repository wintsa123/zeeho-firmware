// 功能：构造 wios 对象。
// 名称：wios
// 地址：0x41ceb2b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::wios(std::wstreambuf*) */

wios * __thiscall std::wios::wios(wios *this,wstreambuf *param_1)

{
  ios_base::ios_base((ios_base *)this);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined ***)this = &PTR__wios_41d65d90;
  this[0x78] = (wios)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  init(this,param_1);
  return this;
}
