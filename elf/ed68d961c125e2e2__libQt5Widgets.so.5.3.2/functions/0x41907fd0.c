// 功能：析构 QScrollArea 对象。
// 名称：~QScrollArea
// 地址：0x41907fd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::~QScrollArea() */

QScrollArea * __thiscall QScrollArea::~QScrollArea(QScrollArea *this)

{
  *(undefined ***)this = &PTR_metaObject_41a32f24;
  *(undefined ***)(this + 8) = &PTR__QScrollArea_41a33004;
  QAbstractScrollArea::~QAbstractScrollArea((QAbstractScrollArea *)this);
  return this;
}
