// 功能：析构 DrawToolMenu 对象。
// 名称：~DrawToolMenu
// 地址：0x17ccd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawToolMenu::~DrawToolMenu() */

DrawToolMenu * __thiscall DrawToolMenu::~DrawToolMenu(DrawToolMenu *this)

{
  ~DrawToolMenu(this);
  operator_delete(this,0x10);
  return this;
}
