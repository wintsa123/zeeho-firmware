// 功能：析构 TrMenu 对象。
// 名称：~TrMenu
// 地址：0x1807f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TrMenu::~TrMenu() */

TrMenu * __thiscall TrMenu::~TrMenu(TrMenu *this)

{
  *(undefined ***)this = &PTR_metaObject_0212aca8;
  QObject::~QObject((QObject *)this);
  return this;
}
