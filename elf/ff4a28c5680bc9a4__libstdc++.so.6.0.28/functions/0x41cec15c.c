// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x41cec15c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::streambuf*) */

istream * __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  ios_base::ios_base((ios_base *)(this + 8));
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined2 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x41d65f54;
  *(undefined4 *)(this + 8) = 0x41d65f68;
  ios::init((ios *)(this + 8),param_1);
  return this;
}
