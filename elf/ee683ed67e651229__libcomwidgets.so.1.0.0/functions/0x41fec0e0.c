// 功能：构造 SpRollingText 对象。
// 名称：SpRollingText
// 地址：0x41fec0e0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::SpRollingText(QWidget*) */

SpRollingText * __thiscall SpRollingText::SpRollingText(SpRollingText *this,QWidget *param_1)

{
  QTimer *this_00;
  Connection aCStack_28 [4];
  Connection aCStack_24 [8];

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_42005050;
  *(undefined ***)(this + 8) = &PTR__SpRollingText_42005120;
  QString::QString((QString *)(this + 0x1c),"");
  QString::QString((QString *)(this + 0x20),"");
  QString::QString((QString *)(this + 0x24),"                ");
  QString::QString((QString *)(this + 0x28),"");
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0x14;
  this[0x3c] = (SpRollingText)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x18) = this_00;
  QTimer::setInterval((int)this_00);
  QObject::connect(aCStack_28,*(undefined4 *)(this + 0x18),"2timeout()",this,"1updateIndex()",0);
  QMetaObject::Connection::~Connection(aCStack_28);
  QObject::connect(aCStack_24,this,"2paintFinish()",this,"1paintFinishSlot()",2);
  QMetaObject::Connection::~Connection(aCStack_24);
  return this;
}
