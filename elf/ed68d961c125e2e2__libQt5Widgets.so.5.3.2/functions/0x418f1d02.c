// 功能：QScrollBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x418f1d02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::paintEvent(QPaintEvent*) */

void QScrollBar::paintEvent(QPaintEvent *param_1)

{
  int *piVar1;
  int iVar2;
  QPainter aQStack_84 [4];
  QStyleOptionSlider aQStack_80 [8];
  uint local_78;
  undefined4 local_50;
  int local_4c;

  iVar2 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_84,(QPaintDevice *)(param_1 + 8));
  QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
  initStyleOption((QScrollBar *)param_1,aQStack_80);
  local_50 = 0xffffffff;
  local_4c = *(int *)(iVar2 + 0x134);
  if (local_4c == 0) {
    local_4c = *(int *)(iVar2 + 0x144);
  }
  else if (*(char *)(iVar2 + 0x138) == '\0') {
    local_78 = local_78 | 4;
  }
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  (**(code **)(*piVar1 + 100))(piVar1,2,aQStack_80,aQStack_84,param_1);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  QPainter::~QPainter(aQStack_84);
  return;
}
