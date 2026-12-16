// 功能：析构 streambuf 对象。
// 名称：~streambuf
// 地址：0x28a718
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::~streambuf() */

streambuf * __thiscall std::streambuf::~streambuf(streambuf *this)

{
  *(undefined ***)this = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
