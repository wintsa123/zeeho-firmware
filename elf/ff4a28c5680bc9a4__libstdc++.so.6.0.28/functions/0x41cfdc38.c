// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x41cfdc38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::streambuf*) */

ostream * __thiscall std::ostream::ostream(ostream *this,streambuf *param_1)

{
  ios_base::ios_base((ios_base *)(this + 4));
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined2 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)this = 0x41d664e8;
  *(undefined4 *)(this + 4) = 0x41d664fc;
  ios::init((ios *)(this + 4),param_1);
  return this;
}
