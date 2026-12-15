// 功能：构造 QAbstractScrollArea 对象。
// 名称：QAbstractScrollArea
// 地址：0x419063bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::QAbstractScrollArea(QAbstractScrollAreaPrivate&, QWidget*) */

QAbstractScrollArea * __thiscall
QAbstractScrollArea::QAbstractScrollArea
          (QAbstractScrollArea *this,QAbstractScrollAreaPrivate *param_1,QWidget *param_2)

{
  QFrame::QFrame();
  *(undefined ***)this = &PTR_metaObject_41a2bf94;
  *(undefined ***)(this + 8) = &PTR__QAbstractScrollArea_41a2c074;
  QAbstractScrollAreaPrivate::init(*(QAbstractScrollAreaPrivate **)(this + 4));
  return this;
}
