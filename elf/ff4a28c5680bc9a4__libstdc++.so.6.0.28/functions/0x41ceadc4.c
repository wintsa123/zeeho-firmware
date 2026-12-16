// 功能：构造 ios 对象。
// 名称：ios
// 地址：0x41ceadc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::ios(std::streambuf*) */

ios * __thiscall std::ios::ios(ios *this,streambuf *param_1)

{
  ios_base::ios_base((ios_base *)this);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x74) = 0;
  *(undefined ***)this = &PTR__ios_41d65d80;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  init(this,param_1);
  return this;
}
