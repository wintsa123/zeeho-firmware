// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x41ceb61c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wiostream::~wiostream() */

wiostream * __thiscall std::wiostream::~wiostream(wiostream *this)

{
  *(undefined **)(this + 8) = &DAT_41d65e64;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65e8c;
  *(undefined ***)(this + 0xc) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0xc));
  operator_delete(this);
  return this;
}
