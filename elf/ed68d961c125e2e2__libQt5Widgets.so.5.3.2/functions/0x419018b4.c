// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、FUN_418e7078、QMetaObject::cast、QAction::isSeparator、operator_new，使用字符串 "2orientationChanged(Qt::Orientation)"，并访问全局量 LAB_419018f4，根据条件分支处理。
// 名称：FUN_419018b4
// 地址：0x419018b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLayoutItem * FUN_419018b4(QLayout *param_1,QAction *param_2)

{
  bool bVar1;
  QWidget *this;
  QWidgetAction *this_00;
  QWidget *this_01;
  QLayoutItem *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QLayoutItem QVar5;
  Connection aCStack_20 [8];

  QLayout::parentWidget(param_1);
  this = (QWidget *)FUN_418e7078();
  if (this == (QWidget *)0x0) {
    return (QLayoutItem *)0x0;
  }
  this_00 = (QWidgetAction *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
  if (this_00 == (QWidgetAction *)0x0) {
    iVar3 = QAction::isSeparator(param_2);
    if (iVar3 != 0) {
      this_01 = operator_new(0x1c);
      FUN_41902fc6(this_01,this);
      QObject::connect(aCStack_20,this,"2orientationChanged(Qt::Orientation)",this_01,
                       "1setOrientation(Qt::Orientation)",0);
      QMetaObject::Connection::~Connection(aCStack_20);
      QVar5 = (QLayoutItem)0x0;
      goto LAB_419018f4;
    }
  }
  else {
    this_01 = (QWidget *)QWidgetAction::requestWidget(this_00,this);
    if (this_01 != (QWidget *)0x0) {
      QWidget::setAttribute(this_01,0x5c,1);
      QVar5 = (QLayoutItem)0x1;
LAB_419018f4:
      bVar1 = false;
      goto LAB_419018f6;
    }
  }
  this_01 = operator_new(0x18);
  QVar5 = (QLayoutItem)0x0;
  QToolButton::QToolButton((QToolButton *)this_01,this);
  QToolButton::setAutoRaise((QToolButton *)this_01,true);
  QWidget::setFocusPolicy(this_01,0);
  QToolBar::iconSize();
  QAbstractButton::setIconSize((QAbstractButton *)this_01,(QSize *)aCStack_20);
  uVar4 = QToolBar::toolButtonStyle((QToolBar *)this);
  QToolButton::setToolButtonStyle((QToolButton *)this_01,uVar4);
  QObject::connect((QSize *)aCStack_20,this,"2iconSizeChanged(QSize)",this_01,"1setIconSize(QSize)",
                   0);
  QMetaObject::Connection::~Connection(aCStack_20);
  QObject::connect((QSize *)aCStack_20,this,"2toolButtonStyleChanged(Qt::ToolButtonStyle)",this_01,
                   "1setToolButtonStyle(Qt::ToolButtonStyle)",0);
  QMetaObject::Connection::~Connection(aCStack_20);
  QToolButton::setDefaultAction((QAction *)this_01);
  QObject::connect((QSize *)aCStack_20,this_01,"2triggered(QAction*)",this,
                   "2actionTriggered(QAction*)",0);
  QMetaObject::Connection::~Connection(aCStack_20);
  bVar1 = true;
LAB_419018f6:
  QWidget::hide(this_01);
  pQVar2 = operator_new(0x14);
  *(undefined4 *)(pQVar2 + 4) = 0;
  *(QWidget **)(pQVar2 + 8) = this_01;
  *(undefined ***)pQVar2 = &PTR_FUN_41902d18_1_41a2ba08;
  *(undefined4 *)(pQVar2 + 0xc) = 0;
  pQVar2[0x10] = (QLayoutItem)0x0;
  if (bVar1) {
    QLayoutItem::setAlignment(pQVar2,8);
  }
  pQVar2[0x10] = QVar5;
  *(QAction **)(pQVar2 + 0xc) = param_2;
  return pQVar2;
}
