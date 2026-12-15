// 功能：构造 ios 对象。
// 名称：ios
// 地址：0x23a440
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::ios(std::streambuf*) */

ios * __thiscall std::ios::ios(ios *this,streambuf *param_1)

{
  ios_base::ios_base((ios_base *)this);
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (ios)0x0;
  this[0x75] = (ios)0x0;
  *(undefined ***)this = &PTR__ios_00326190;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  init(this,param_1);
  return this;
}
