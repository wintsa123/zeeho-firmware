// 功能：析构 Frequency 对象。
// 名称：~Frequency
// 地址：0x75cc8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Frequency::~Frequency() */

Frequency * __thiscall Frequency::~Frequency(Frequency *this)

{
  *(undefined ***)this = &PTR__Frequency_00187e14;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
