// 功能：QFocusFrame：处理重绘事件。
// 名称：paintEvent
// 地址：0x41907d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::paintEvent(QPaintEvent*) */

void QFocusFrame::paintEvent(QPaintEvent *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QPainter aQStack_74 [4];
  QPaintEvent *local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int iStack_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  QStyleOption aQStack_48 [48];

  iVar4 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_74);
  local_70 = param_1;
  local_6c = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_74);
  QStyleOption::QStyleOption(aQStack_48,1,0);
  initStyleOption((QFocusFrame *)param_1,aQStack_48);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x43,0);
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x44,0);
  qt_widget_private(*(QWidget **)(iVar4 + 0x100));
  QWidgetPrivate::clipRect();
  local_68 = local_58;
  iStack_60 = local_50 + iVar3 * 2;
  local_5c = local_4c + iVar2 * 2;
  local_64 = local_54;
  QPainter::setClipRect(aQStack_74,&local_68,1);
  (**(code **)(*local_6c + 0x5c))(local_6c,0x26,aQStack_48,aQStack_74,local_70);
  QStyleOption::~QStyleOption(aQStack_48);
  QPainter::~QPainter(aQStack_74);
  return;
}
