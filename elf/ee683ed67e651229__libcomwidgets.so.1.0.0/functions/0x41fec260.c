// 功能：析构 SpRollingText 对象。
// 名称：~SpRollingText
// 地址：0x41fec260
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::~SpRollingText() */

SpRollingText * __thiscall SpRollingText::~SpRollingText(SpRollingText *this)

{
  ~SpRollingText(this);
  operator_delete(this,0x48);
  return this;
}
