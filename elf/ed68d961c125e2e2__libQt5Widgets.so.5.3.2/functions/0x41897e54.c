// 功能：析构 QStyle 对象。
// 名称：~QStyle
// 地址：0x41897e54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::~QStyle() */

QStyle * __thiscall QStyle::~QStyle(QStyle *this)

{
  *(undefined ***)this = &PTR_metaObject_41a306a8;
  QObject::~QObject((QObject *)this);
  return this;
}
