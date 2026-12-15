// 功能：析构 ItemStyle 对象。
// 名称：~ItemStyle
// 地址：0x14e512
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ItemStyle::~ItemStyle() */

ItemStyle * __thiscall ItemStyle::~ItemStyle(ItemStyle *this)

{
  QFont::~QFont((QFont *)(this + 0x40));
  QFont::~QFont((QFont *)(this + 0x38));
  QFont::~QFont((QFont *)(this + 0x30));
  return this;
}
