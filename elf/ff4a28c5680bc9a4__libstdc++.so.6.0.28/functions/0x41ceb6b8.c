// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x41ceb6b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::wiostream::~wiostream() */

wiostream * __thiscall std::wiostream::~wiostream(wiostream *this)

{
  *(undefined **)this = &DAT_41d65e64;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_41d65e8c;
  *(undefined ***)(this + 4) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this + -8);
  return this + -8;
}
