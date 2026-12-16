// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x41ce71a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream() */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x8c);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined2 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined **)this = &DAT_41d659e4;
  *(undefined **)(this + 0x8c) = &DAT_41d659f8;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d65a1c;
  *(undefined4 *)(this + 0x8c) = 0x41d65a30;
  filebuf::filebuf((filebuf *)(this + 4));
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
