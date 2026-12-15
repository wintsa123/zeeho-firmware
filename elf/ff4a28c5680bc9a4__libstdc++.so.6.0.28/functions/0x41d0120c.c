// 功能：析构 wostringstream 对象。
// 名称：~wostringstream
// 地址：0x41d0120c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::~wostringstream() */

wostringstream * __thiscall std::__cxx11::wostringstream::~wostringstream(wostringstream *this)

{
  *(undefined4 *)this = 0x41d66838;
  *(undefined4 *)(this + 0x40) = 0x41d6684c;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d6675c;
  if (*(wostringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(wostringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_41d66800;
  *(undefined ***)(this + 0x40) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  operator_delete(this);
  return this;
}
