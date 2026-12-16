// 功能：析构 MenuConfig 对象。
// 名称：~MenuConfig
// 地址：0x180fb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuConfig::~MenuConfig() */

MenuConfig * __thiscall MenuConfig::~MenuConfig(MenuConfig *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b024;
  QObject::~QObject((QObject *)this);
  return this;
}
