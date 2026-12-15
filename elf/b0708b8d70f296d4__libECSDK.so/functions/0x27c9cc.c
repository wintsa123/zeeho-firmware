// 功能：析构 wostringstream 对象。
// 名称：~wostringstream
// 地址：0x27c9cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::~wostringstream() */

wostringstream * __thiscall std::__cxx11::wostringstream::~wostringstream(wostringstream *this)

{
  *(undefined4 *)this = 0x328654;
  *(undefined4 *)(this + 0x40) = 0x328668;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  if (*(wostringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(wostringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_0032861c;
  *(undefined ***)(this + 0x40) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  operator_delete(this);
  return this;
}
