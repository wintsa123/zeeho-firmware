// 功能：构造 GridWidget 对象。
// 名称：GridWidget
// 地址：0x41e9eaf0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::GridWidget(QSharedPointer<QList<EntranceInfo_t> >, QRect, bool, QWidget*) */

GridWidget * __thiscall
GridWidget::GridWidget
          (GridWidget *this,QSharedPointer_conflict *param_2,int param_3,int param_4,int param_5,
          int param_6,undefined1 param_7,undefined4 param_8)

{
  IconGrid *pIVar1;
  QPropertyAnimation *this_00;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_44 [4];
  int local_40;
  QSharedPointer<QList<EntranceInfo_t>> aQStack_3c [8];
  int local_34;
  int iStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QWidget::QWidget((QWidget *)this,param_8,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 8) = &PTR__GridWidget_41f047c0;
  *(undefined ***)this = &PTR_metaObject_41f046f0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 **)(this + 0x30) = &QListData::shared_null;
  QWidget::setGeometry(this);
  QSharedPointer<QList<EntranceInfo_t>>::QSharedPointer(aQStack_3c,param_2);
  local_34 = (param_5 - param_3) + 1;
  iStack_30 = (param_6 - param_4) + 1;
  pIVar1 = operator_new(0x40);
  IconGrid::IconGrid(pIVar1,aQStack_3c,(Connection *)&local_34,param_7,this);
  *(IconGrid **)(this + 0x2c) = pIVar1;
  QSharedPointer<QList<EntranceInfo_t>>::~QSharedPointer(aQStack_3c);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x2c),"2itemSelect(QString)",this,
                   "2itemSelect(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QByteArray::QByteArray((QByteArray *)&local_34,"geometry",-1);
  this_00 = operator_new(8);
  QPropertyAnimation::QPropertyAnimation
            (this_00,*(QObject **)(this + 0x2c),(QByteArray *)&local_34,(QObject *)this);
  *(QPropertyAnimation **)(this + 0x28) = this_00;
  QByteArray::~QByteArray((QByteArray *)&local_34);
  initPagePoint(this);
  local_34 = 1;
  iStack_30 = 0x1ac;
  local_2c = "base/gridwidget.cpp";
  local_28 = "GridWidget::GridWidget(QSharedPointer<QList<EntranceInfo_t> >, QRect, bool, QWidget*)"
  ;
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_3c,"[QT]");
  piVar3 = (int *)QDebug::operator<<(pQVar2,"[IconGrid]");
  local_40 = *piVar3;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  operator<<(aQStack_44,(QDebug *)&local_40,*(int *)(*(int *)(this + 0x2c) + 0x14) + 0x10);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"GridWidget");
  QDebug::operator<<(pQVar2,0x1ac);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug((QDebug *)aQStack_3c);
  return this;
}
