// 功能：析构 fstream 对象。
// 名称：~fstream
// 地址：0x41ce85ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::~fstream() */

fstream * __thiscall std::fstream::~fstream(fstream *this)

{
  *(undefined4 *)this = 0x41d65af8;
  *(undefined4 *)(this + 0x94) = 0x41d65b20;
  *(undefined4 *)(this + 8) = 0x41d65b0c;
  *(undefined ***)(this + 0xc) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(this + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x44));
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x28));
  *(undefined **)(this + 8) = &DAT_41d65a44;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65a6c;
  *(undefined ***)(this + 0x94) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x94));
  operator_delete(this);
  return this;
}
