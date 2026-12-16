// 功能：构造 wios 对象。
// 名称：wios
// 地址：0x23a92c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wios::wios(std::wstreambuf*) */

wios * __thiscall std::wios::wios(wios *this,wstreambuf *param_1)

{
  ios_base::ios_base((ios_base *)this);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x78] = (wios)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined ***)this = &PTR__wios_003261a0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  init(this,param_1);
  return this;
}
