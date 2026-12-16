// 功能：构造 CircleProgress 对象。
// 名称：CircleProgress
// 地址：0x15c9e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::CircleProgress(QWidget*) */

CircleProgress * __thiscall CircleProgress::CircleProgress(CircleProgress *this,QWidget *param_1)

{
  undefined4 in_r3;
  QWidget *local_14;

  local_14 = param_1;
  QWidget::QWidget((QWidget *)this,param_1,0,in_r3,this);
  *(undefined ***)this = &PTR_metaObject_0212ea64;
  *(undefined **)(this + 8) = &DAT_0212eb34;
  QColor::QColor((QColor *)(this + 0x18),2);
  local_14 = (QWidget *)QString::fromLatin1_helper("#FAF051",7);
  QColor::setNamedColor((QString *)(this + 0x28));
  QString::~QString((QString *)&local_14);
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  return this;
}
