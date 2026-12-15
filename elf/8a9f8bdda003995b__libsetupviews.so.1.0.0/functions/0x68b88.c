// 功能：构造 OnoffWidget 对象。
// 名称：OnoffWidget
// 地址：0x68b88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::OnoffWidget(bool, bool, QStandardItem*, QWidget*) */

OnoffWidget * __thiscall
OnoffWidget::OnoffWidget
          (OnoffWidget *this,bool param_1,bool param_2,QStandardItem *param_3,QWidget *param_4)

{
  QDebug *pQVar1;
  OnoffBtn *this_00;
  QHBoxLayout *pQVar2;
  QSpacerItem *pQVar3;
  OneButton *this_01;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QWidget::QWidget((QWidget *)this,param_4,0);
  *(QStandardItem **)(this + 0x20) = param_3;
  *(undefined ***)this = &PTR_metaObject_00188174;
  *(undefined ***)(this + 8) = &PTR__OnoffWidget_00188244;
  if (param_3 == (QStandardItem *)0x0) {
    local_2c = 1;
    uStack_28 = 0x14a;
    local_24 = "src/setupmodel/setuplistview.cpp";
    local_20 = "OnoffWidget::OnoffWidget(bool, bool, QStandardItem*, QWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupListView]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"\x1b[31m");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"\x1b[1m");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input item is NULL");
    QDebug::operator<<(pQVar1,"\x1b[0m \x1b[2m");
    QDebug::~QDebug(aQStack_30);
  }
  if (param_2) {
    this_00 = operator_new(0x1c);
    OnoffBtn::OnoffBtn(this_00,param_1,(QWidget *)this);
    *(OnoffBtn **)(this + 0x18) = this_00;
    *(undefined4 *)(this + 0x1c) = 0;
    QObject::installEventFilter((QObject *)this_00);
    pQVar2 = operator_new(0x10);
    QHBoxLayout::QHBoxLayout(pQVar2,(QWidget *)this);
    pQVar3 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar3,999,1,1,7);
    (**(code **)(*(int *)pQVar2 + 0x38))(pQVar2,pQVar3);
    QBoxLayout::addWidget(pQVar2,*(undefined4 *)(this + 0x18),0);
    local_2c = 5;
    uStack_28 = 0;
    local_24 = (char *)0x28;
    local_20 = (char *)0x0;
    QLayout::setContentsMargins((QMargins *)pQVar2);
    QWidget::setLayout((QLayout *)this);
    QObject::connect((Connection *)aQStack_30,*(undefined4 *)(this + 0x18),
                     "2onoffStateChanged(bool)",this,"1onoffStateChanged(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_30);
    QString::QString((QString *)&local_2c,"background-color:transparent;");
    QWidget::setStyleSheet((QString *)this);
  }
  else {
    this_01 = operator_new(0x1c);
    OneButton::OneButton(this_01,param_1,(QWidget *)this);
    *(OneButton **)(this + 0x1c) = this_01;
    *(undefined4 *)(this + 0x18) = 0;
    pQVar2 = operator_new(0x10);
    QHBoxLayout::QHBoxLayout(pQVar2,(QWidget *)this);
    pQVar3 = operator_new(0x24);
    QSpacerItem::QSpacerItem(pQVar3,999,1,1,7);
    (**(code **)(*(int *)pQVar2 + 0x38))(pQVar2,pQVar3);
    QBoxLayout::addWidget(pQVar2,*(undefined4 *)(this + 0x1c),0);
    local_2c = 5;
    uStack_28 = 0;
    local_24 = (char *)0x28;
    local_20 = (char *)0x0;
    QLayout::setContentsMargins((QMargins *)pQVar2);
    QWidget::setLayout((QLayout *)this);
    QObject::connect((QString *)&local_2c,*(undefined4 *)(this + 0x1c),"2onoffStateChanged(bool)",
                     this,"1onoffStateChanged(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QString::QString((QString *)&local_2c,"background-color:transparent;");
    QWidget::setStyleSheet((QString *)this);
  }
  QString::~QString((QString *)&local_2c);
  return this;
}
