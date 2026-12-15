// 功能：析构 ActiveLable 对象。
// 名称：~ActiveLable
// 地址：0xe697c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveLable::~ActiveLable() */

ActiveLable * __thiscall ActiveLable::~ActiveLable(ActiveLable *this)

{
  *(undefined ***)this = &PTR_metaObject_02126eb4;
  *(undefined **)(this + 8) = &DAT_02126f84;
  QLabel::~QLabel((QLabel *)this);
  return this;
}
