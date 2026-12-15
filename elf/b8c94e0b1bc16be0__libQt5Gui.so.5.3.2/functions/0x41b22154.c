// 功能：QTextLayout：绘制 Cursor。
// 名称：drawCursor
// 地址：0x41b22154
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::drawCursor(QPainter*, QPointF const&, int) const */

void __thiscall
QTextLayout::drawCursor(QTextLayout *this,QPainter *param_1,QPointF *param_2,int param_3)

{
  drawCursor(this,param_1,param_2,param_3,1);
  return;
}
