// 功能：析构 ifstream 对象。
// 名称：~ifstream
// 地址：0x26e890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::~ifstream() */

ifstream * __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined4 *)this = 0x327a90;
  *(undefined4 *)(this + 0x90) = 0x327aa4;
  *(undefined ***)(this + 8) = &PTR__filebuf_00327a14;
  filebuf::close((filebuf *)(this + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x40));
  *(undefined ***)(this + 8) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00327a58;
  *(undefined ***)(this + 0x90) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0x90));
  operator_delete(this);
  return this;
}
