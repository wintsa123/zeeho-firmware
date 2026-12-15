// 功能：析构 wostream 对象。
// 名称：~wostream
// 地址：0x41cfdbac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::~wostream() */

wostream * __thiscall std::wostream::~wostream(wostream *this)

{
  *(undefined4 *)this = 0x41d66518;
  *(undefined ***)(this + 4) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this);
  return this;
}
