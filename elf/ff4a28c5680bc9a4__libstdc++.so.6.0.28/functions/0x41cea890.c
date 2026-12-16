// 功能：析构 wios 对象。
// 名称：~wios
// 地址：0x41cea890
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::~wios() */

wios * __thiscall std::wios::~wios(wios *this)

{
  *(undefined ***)this = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)this);
  operator_delete(this);
  return this;
}
