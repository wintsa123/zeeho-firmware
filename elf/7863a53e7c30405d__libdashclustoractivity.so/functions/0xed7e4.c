// 功能：DrawSOCBackground::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*)：绘制 SOC 背景的 drawBackground/paint 实现；开启抗锯齿，设画笔颜色 RGB(10,45,23)，无边框 QBrush，用 drawRoundedRect 绘制圆角矩形。
// 名称：paint
// 地址：0xed7e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void DrawSOCBackground::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  QBrush aQStack_2c [4];
  undefined1 auStack_28 [20];

  QPainter::setRenderHint(param_2,1);
  QColor::setRgb((int)auStack_28,10,0x2d,0x17);
  QBrush::QBrush(aQStack_2c,auStack_28,1);
  QPainter::setBrush((QBrush *)param_2);
  QPainter::setPen(param_2,0);
  QPainter::drawRoundedRect(0x41700000,param_2,param_1 + 0x20,0);
  QBrush::~QBrush(aQStack_2c);
  return;
}
