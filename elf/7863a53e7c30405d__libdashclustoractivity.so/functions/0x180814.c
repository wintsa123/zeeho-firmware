// 功能：析构 TrMenu 对象。
// 名称：~TrMenu
// 地址：0x180814
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TrMenu::~TrMenu() */

TrMenu * __thiscall TrMenu::~TrMenu(TrMenu *this)

{
  ~TrMenu(this);
  operator_delete(this,8);
  return this;
}
