// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d6be0、QStyleOptionDockWidget::QStyleOptionDockWidget、QDockWidget::initStyleOption、QDockWidgetLayout::widgetForRole、QDockWidgetLayout::nativeWindowDeco，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d55a0
// 地址：0x418d55a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d55a0(int param_1)

{
  QDockWidgetLayout *this;
  int iVar1;
  uint uVar2;
  QAbstractButton *pQVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  QDockWidget *this_00;
  bool bVar7;
  undefined4 uVar8;
  QIcon aQStack_64 [4];
  QStyleOptionDockWidget aQStack_60 [48];
  undefined1 auStack_30 [12];

  this_00 = *(QDockWidget **)(param_1 + 4);
  this = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
  QStyleOptionDockWidget::QStyleOptionDockWidget(aQStack_60);
  QDockWidget::initStyleOption(this_00,aQStack_60);
  iVar1 = QDockWidgetLayout::widgetForRole(this,3);
  uVar2 = QDockWidgetLayout::nativeWindowDeco(this);
  if ((uVar2 == 0) && (uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  uVar6 = *(uint *)(param_1 + 0x104);
  QDockWidgetLayout::widgetForRole(this,2);
  pQVar3 = (QAbstractButton *)QMetaObject::cast((QObject *)&QAbstractButton::staticMetaObject);
  piVar4 = (int *)QWidget::style((QWidget *)this_00);
  (**(code **)(*piVar4 + 0x80))(aQStack_64,piVar4,4,aQStack_60,this_00);
  QAbstractButton::setIcon(pQVar3,aQStack_64);
  QIcon::~QIcon(aQStack_64);
  bVar7 = (uVar6 & 4) != 0;
  uVar5 = 0;
  if (bVar7) {
    uVar5 = uVar2 ^ 1;
  }
  if (bVar7) {
    uVar5 = uVar5 & 0xff;
  }
  (**(code **)(*(int *)pQVar3 + 0x34))(pQVar3,uVar5);
  QMetaObject::tr((char *)aQStack_64,(char *)&QDockWidget::staticMetaObject,0x419a5fa8);
  QWidget::setAccessibleName((QWidget *)pQVar3,(QString *)aQStack_64);
  FUN_4186e0ca(aQStack_64);
  QMetaObject::tr((char *)aQStack_64,(char *)&QDockWidget::staticMetaObject,0x419a5fae);
  QWidget::setAccessibleDescription((QWidget *)pQVar3,(QString *)aQStack_64);
  FUN_4186e0ca(aQStack_64);
  QDockWidgetLayout::widgetForRole(this,1);
  pQVar3 = (QAbstractButton *)QMetaObject::cast((QObject *)&QAbstractButton::staticMetaObject);
  piVar4 = (int *)QWidget::style((QWidget *)this_00);
  (**(code **)(*piVar4 + 0x80))(aQStack_64,piVar4,3,(QStyleOption *)aQStack_60,this_00);
  QAbstractButton::setIcon(pQVar3,aQStack_64);
  QIcon::~QIcon(aQStack_64);
  if ((uVar6 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uVar2 ^ 1) & 0xff;
  }
  (**(code **)(*(int *)pQVar3 + 0x34))(pQVar3,uVar5);
  QMetaObject::tr((char *)aQStack_64,(char *)&QDockWidget::staticMetaObject,0x419affd5);
  QWidget::setAccessibleName((QWidget *)pQVar3,(QString *)aQStack_64);
  FUN_4186e0ca((QString *)aQStack_64);
  uVar8 = 0xffffffff;
  QMetaObject::tr((char *)aQStack_64,(char *)&QDockWidget::staticMetaObject,0x419a5fd6);
  QWidget::setAccessibleDescription((QWidget *)pQVar3,(QString *)aQStack_64);
  FUN_4186e0ca((QString *)aQStack_64);
  uVar5 = 0;
  if ((uVar6 & 5) != 0) {
    uVar5 = (uVar2 ^ 1) & 0xff;
  }
  QWidget::setAttribute(this_00,3,uVar5,uVar6,uVar8);
  (**(code **)(**(int **)(param_1 + 0x50) + 0x30))();
  FUN_4186e0ca(auStack_30);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_60);
  return;
}
