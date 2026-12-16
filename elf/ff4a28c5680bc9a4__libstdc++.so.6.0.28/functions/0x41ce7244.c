// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x41ce7244
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::fstream() */

fstream * __thiscall std::fstream::fstream(fstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x94);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined2 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65a6c;
  *(undefined **)(this + 0x94) = &DAT_41d65a80;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d65a44;
  *(undefined **)(this + 0x94) = &DAT_41d65a58;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d65af8;
  *(undefined4 *)(this + 0x94) = 0x41d65b20;
  *(undefined4 *)(this + 8) = 0x41d65b0c;
  filebuf::filebuf((filebuf *)(this + 0xc));
  ios::init((ios *)this_00,(streambuf *)(this + 0xc));
  return this;
}
