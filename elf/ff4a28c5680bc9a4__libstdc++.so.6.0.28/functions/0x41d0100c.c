// 功能：析构 wstringstream 对象。
// 名称：~wstringstream
// 地址：0x41d0100c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::~wstringstream() */

wstringstream * __thiscall std::__cxx11::wstringstream::~wstringstream(wstringstream *this)

{
  *(undefined4 *)this = 0x41d66914;
  *(undefined4 *)(this + 0x48) = 0x41d6693c;
  *(undefined4 *)(this + 8) = 0x41d66928;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d6675c;
  if (*(wstringstream **)(this + 0x30) != this + 0x38) {
    operator_delete(*(wstringstream **)(this + 0x30));
  }
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x28));
  *(undefined **)(this + 8) = &DAT_41d66860;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d66888;
  *(undefined ***)(this + 0x48) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x48));
  operator_delete(this);
  return this;
}
