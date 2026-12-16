// 功能：析构 Frequency 对象。
// 名称：~Frequency
// 地址：0x75ce8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Frequency::~Frequency() */

Frequency * __thiscall Frequency::~Frequency(Frequency *this)

{
  ~Frequency(this);
  operator_delete(this,0x14);
  return this;
}
