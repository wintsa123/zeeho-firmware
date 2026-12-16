// 功能：GraphicsRoundRect::paint：构造 QBrush 并 setBrush，setPen(0) 取消描边，再用圆角半径 8.0 对 this+8 的矩形调用 QPainter::drawRoundedRect 自绘背景。
// 名称：paint
// 地址：0x16f236
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
GraphicsRoundRect::paint
          (GraphicsRoundRect *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  QPainter *pQStack_14;

  pQStack_14 = param_1;
  QBrush::QBrush((QBrush *)&pQStack_14,2,1,param_3,this);
  QPainter::setBrush((QBrush *)param_1);
  QBrush::~QBrush((QBrush *)&pQStack_14);
  QPainter::setPen(param_1,0);
  QPainter::drawRoundedRect(0x41000000,param_1,this + 8,0);
  return;
}
