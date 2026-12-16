// 功能：构造 TouchLight 对象。
// 名称：TouchLight
// 地址：0x80a54
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::TouchLight(QWidget*) */

TouchLight * __thiscall TouchLight::TouchLight(TouchLight *this,QWidget *param_1)

{
  int iVar1;
  QTimer *this_00;
  QList<QPixmap> *this_01;
  QString aQStack_34 [4];
  QPixmap aQStack_30 [28];

  QWidget::QWidget((QWidget *)this,param_1,0);
  this_01 = (QList<QPixmap> *)(this + 0x1c);
  *(undefined ***)(this + 8) = &PTR__TouchLight_00188f7c;
  *(undefined ***)this = &PTR_metaObject_00188eac;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x20) = 0;
  QString::QString(aQStack_34,":/images/06_touch_btn1");
  QPixmap::QPixmap(aQStack_30,aQStack_34,0);
  QList<QPixmap>::append(this_01,aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  QString::QString(aQStack_34,":/images/06_touch_btn2");
  QPixmap::QPixmap(aQStack_30,aQStack_34,0);
  QList<QPixmap>::append(this_01,aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  QString::QString(aQStack_34,":/images/06_touch_btn3");
  QPixmap::QPixmap(aQStack_30,aQStack_34,0);
  QList<QPixmap>::append(this_01,aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  QString::QString(aQStack_34,":/images/06_touch");
  QPixmap::QPixmap(aQStack_30,aQStack_34,0);
  QList<QPixmap>::append(this_01,aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  QList<QPixmap>::at(this_01,0);
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    QList<QPixmap>::at(this_01,0);
    iVar1 = QPixmap::width();
    QList<QPixmap>::at(this_01,0);
    QPixmap::height();
    QWidget::setFixedSize((int)this,iVar1);
  }
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x18) = this_00;
  QTimer::setInterval((int)this_00);
  QObject::connect(aQStack_30,*(undefined4 *)(this + 0x18),"2timeout()",this,"1lightSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_30);
  QTimer::start();
  return this;
}
