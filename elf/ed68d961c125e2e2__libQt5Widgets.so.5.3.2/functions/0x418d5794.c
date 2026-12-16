// 功能：QDockWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x418d5794
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::paintEvent(QPaintEvent*) */

void QDockWidget::paintEvent(QPaintEvent *param_1)

{
  QDockWidgetLayout *this;
  int iVar1;
  int iVar2;
  QPainter aQStack_64 [4];
  QPaintEvent *local_60;
  int *local_5c;
  QStyleOptionFrame aQStack_58 [48];
  undefined1 auStack_28 [20];

  QWidget::layout((QWidget *)param_1);
  this = (QDockWidgetLayout *)FUN_418d6be0();
  iVar1 = QDockWidgetLayout::widgetForRole(this,3);
  iVar2 = QDockWidgetLayout::nativeWindowDeco(this);
  if ((iVar2 == 0) && (iVar1 == 0)) {
    QPainter::QPainter(aQStack_64);
    local_60 = param_1;
    local_5c = (int *)QWidget::style((QWidget *)param_1);
    QPainter::begin((QPaintDevice *)aQStack_64);
    if ((*(uint *)(*(int *)(param_1 + 0x14) + 8) & 1) != 0) {
      QStyleOptionFrame::QStyleOptionFrame(aQStack_58);
      QStyleOption::init((QStyleOption *)aQStack_58,(QWidget *)param_1);
      (**(code **)(*local_5c + 0x58))(local_5c,2,aQStack_58,aQStack_64,local_60);
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
    }
    QStyleOptionDockWidget::QStyleOptionDockWidget((QStyleOptionDockWidget *)aQStack_58);
    initStyleOption((QDockWidget *)param_1,(QStyleOptionDockWidget *)aQStack_58);
    (**(code **)(*local_5c + 0x5c))(local_5c,0x1e,aQStack_58,aQStack_64,local_60);
    FUN_4186e0ca(auStack_28);
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
    QPainter::~QPainter(aQStack_64);
  }
  return;
}
