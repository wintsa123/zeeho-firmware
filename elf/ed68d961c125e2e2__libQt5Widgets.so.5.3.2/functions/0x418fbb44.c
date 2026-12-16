// 功能：QTabWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x418fbb44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::paintEvent(QPaintEvent*) */

void QTabWidget::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  QPainter aQStack_a0 [4];
  QPaintEvent *local_9c;
  undefined4 local_98;
  QStyleOptionTabBarBase aQStack_94 [16];
  int local_84;
  int local_80;
  int local_7c;
  int local_78;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = documentMode();
  if (iVar1 == 0) {
    QPainter::QPainter(aQStack_a0);
    local_9c = param_1;
    local_98 = QWidget::style((QWidget *)param_1);
    QPainter::begin((QPaintDevice *)aQStack_a0);
    QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame((QStyleOptionTabWidgetFrame *)aQStack_94)
    ;
    initStyleOption((QTabWidget *)param_1,(QStyleOptionTabWidgetFrame *)aQStack_94);
    local_84 = *(int *)(iVar4 + 0x108);
    local_80 = *(int *)(iVar4 + 0x10c);
    local_7c = *(int *)(iVar4 + 0x110);
    local_78 = *(int *)(iVar4 + 0x114);
    uVar3 = 8;
  }
  else {
    pQVar2 = (QWidget *)tabBar((QTabWidget *)param_1);
    QPainter::QPainter(aQStack_a0);
    local_9c = (QPaintEvent *)pQVar2;
    local_98 = QWidget::style(pQVar2);
    QPainter::begin((QPaintDevice *)aQStack_a0);
    pQVar2 = (QWidget *)cornerWidget((QTabWidget *)param_1,0);
    if (pQVar2 != (QWidget *)0x0) {
      QStyleOptionTabBarBase::QStyleOptionTabBarBase(aQStack_94);
      uVar3 = tabBar((QTabWidget *)param_1);
      FUN_41876a52(&local_b0,*(int *)(pQVar2 + 0x14) + 0x10);
      FUN_418fa7fa(aQStack_94,uVar3,local_b0,uStack_ac);
      iVar1 = QWidget::x(pQVar2);
      local_84 = local_84 + iVar1;
      local_7c = iVar1 + local_7c;
      iVar1 = QWidget::y();
      local_80 = local_80 + iVar1;
      local_78 = iVar1 + local_78;
      FUN_418fa706(aQStack_a0,0xc,aQStack_94);
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_94);
    }
    pQVar2 = (QWidget *)cornerWidget((QTabWidget *)param_1,1);
    if (pQVar2 == (QWidget *)0x0) goto LAB_418fbc4e;
    QStyleOptionTabBarBase::QStyleOptionTabBarBase(aQStack_94);
    uVar3 = tabBar((QTabWidget *)param_1);
    FUN_41876a52(&local_a8,*(int *)(pQVar2 + 0x14) + 0x10);
    FUN_418fa7fa(aQStack_94,uVar3,local_a8,uStack_a4);
    iVar1 = QWidget::x(pQVar2);
    local_84 = local_84 + iVar1;
    local_7c = iVar1 + local_7c;
    iVar1 = QWidget::y();
    uVar3 = 0xc;
    local_80 = local_80 + iVar1;
    local_78 = iVar1 + local_78;
  }
  FUN_418fa706(aQStack_a0,uVar3,(QStyleOption *)aQStack_94);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_94);
LAB_418fbc4e:
  QPainter::~QPainter(aQStack_a0);
  return;
}
