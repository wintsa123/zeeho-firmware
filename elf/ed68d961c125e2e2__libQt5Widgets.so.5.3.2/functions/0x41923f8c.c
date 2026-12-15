// 功能：析构 QAbstractItemView 对象。
// 名称：~QAbstractItemView
// 地址：0x41923f8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::~QAbstractItemView() */

QAbstractItemView * __thiscall QAbstractItemView::~QAbstractItemView(QAbstractItemView *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2ceb4;
  *(undefined **)(this + 8) = &DAT_41a2d02c;
  QBasicTimer::stop();
  QBasicTimer::stop();
  QBasicTimer::stop();
  QBasicTimer::stop();
  QBasicTimer::stop();
  QBasicTimer::stop();
  QBasicTimer::stop();
  QAbstractScrollArea::~QAbstractScrollArea((QAbstractScrollArea *)this);
  return this;
}
