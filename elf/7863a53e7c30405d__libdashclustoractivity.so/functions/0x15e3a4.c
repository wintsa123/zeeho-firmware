// 功能：构造 RoundedProgressBar 对象。
// 名称：RoundedProgressBar
// 地址：0x15e3a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RoundedProgressBar::RoundedProgressBar(QWidget*) */

RoundedProgressBar * __thiscall
RoundedProgressBar::RoundedProgressBar(RoundedProgressBar *this,QWidget *param_1)

{
  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_0212ed10;
  *(undefined **)(this + 8) = &DAT_0212ede0;
  QColor::QColor((QColor *)(this + 0x18),"#4C4C4C");
  QColor::QColor((QColor *)(this + 0x28),"#FAF051");
  QColor::QColor((QColor *)(this + 0x38),"#202023");
  QColor::QColor((QColor *)(this + 0x48),"#710CFF");
  QColor::QColor((QColor *)(this + 0x58),"#0600FF");
  QColor::QColor((QColor *)(this + 0x68),"#FE00FF");
  *(undefined4 *)(this + 0x84) = 0;
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  return this;
}
