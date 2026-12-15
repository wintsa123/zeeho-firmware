// 功能：构造 ClusterWidget 对象。
// 名称：ClusterWidget
// 地址：0x49e4c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterWidget::ClusterWidget(QWidget*) */

ClusterWidget * __thiscall ClusterWidget::ClusterWidget(ClusterWidget *this,QWidget *param_1)

{
  QPushButton *pQVar1;
  Connection aCStack_34 [4];
  QFont aQStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_000cc370;
  *(undefined ***)(this + 8) = &PTR__ClusterWidget_000cc440;
  QFont::QFont(aQStack_30);
  QFont::setPointSize((int)aQStack_30);
  pQVar1 = operator_new(0x18);
  QPushButton::QPushButton(pQVar1,(QWidget *)this);
  local_28 = 0x19a;
  uStack_24 = 0x10e;
  local_20 = 0x1e9;
  uStack_1c = 0x15d;
  QWidget::setGeometry((QRect *)pQVar1);
  QString::QString((QString *)&local_28,"cluster");
  QAbstractButton::setText((QString *)pQVar1);
  QString::~QString((QString *)&local_28);
  QWidget::setFont((QFont *)pQVar1);
  QObject::connect(aCStack_34,pQVar1,"2clicked()",this,"1switch2Home()",0);
  QMetaObject::Connection::~Connection(aCStack_34);
  pQVar1 = operator_new(0x18);
  QPushButton::QPushButton(pQVar1,(QWidget *)this);
  local_28 = 0x1ea;
  uStack_24 = 0x10e;
  local_20 = 0x239;
  uStack_1c = 0x15d;
  QWidget::setGeometry((QRect *)pQVar1);
  QString::QString((QString *)&local_28,"exit");
  QAbstractButton::setText((QString *)pQVar1);
  QString::~QString((QString *)&local_28);
  QWidget::setFont((QFont *)pQVar1);
  QObject::connect((QString *)&local_28,pQVar1,"2clicked()",this,"1exitClusterView()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QFont::~QFont(aQStack_30);
  return this;
}
