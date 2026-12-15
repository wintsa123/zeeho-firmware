// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x29b0d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::wiostream::~wiostream() */

wiostream * __thiscall std::wiostream::~wiostream(wiostream *this)

{
  *(undefined **)this = &DAT_00328e14;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_00328e3c;
  *(undefined ***)(this + 4) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this + -8);
  return this + -8;
}
