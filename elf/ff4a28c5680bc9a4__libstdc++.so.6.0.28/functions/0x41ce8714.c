// 功能：析构 ifstream 对象。
// 名称：~ifstream
// 地址：0x41ce8714
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::~ifstream() */

ifstream * __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined4 *)this = 0x41d659bc;
  *(undefined4 *)(this + 0x90) = 0x41d659d0;
  *(undefined ***)(this + 8) = &PTR__filebuf_41d65940;
  filebuf::close((filebuf *)(this + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x40));
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65984;
  *(undefined ***)(this + 0x90) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x90));
  operator_delete(this);
  return this;
}
