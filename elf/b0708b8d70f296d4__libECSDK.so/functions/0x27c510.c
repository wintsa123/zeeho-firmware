// 功能：析构 wstringstream 对象。
// 名称：~wstringstream
// 地址：0x27c510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::~wstringstream() */

wstringstream * __thiscall std::__cxx11::wstringstream::~wstringstream(wstringstream *this)

{
  *(undefined4 *)this = 0x328730;
  *(undefined4 *)(this + 0x48) = 0x328758;
  *(undefined4 *)(this + 8) = 0x328744;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_00328578;
  if (*(wstringstream **)(this + 0x30) != this + 0x38) {
    operator_delete(*(wstringstream **)(this + 0x30));
  }
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x28));
  *(undefined **)(this + 8) = &DAT_0032867c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003286a4;
  *(undefined ***)(this + 0x48) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x48));
  operator_delete(this);
  return this;
}
