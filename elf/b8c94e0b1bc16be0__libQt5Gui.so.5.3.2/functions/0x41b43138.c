// 功能：QTextImageHandler：绘制 Object。
// 名称：drawObject
// 地址：0x41b43138
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QTextImageHandler::drawObject(QPainter*, QRectF const&, QTextDocument*, int,
   QTextFormat const&) */

void __thiscall
QTextImageHandler::drawObject
          (QTextImageHandler *this,QPainter *param_1,QRectF *param_2,QTextDocument *param_3,
          int param_4,QTextFormat *param_5)

{
  drawObject((QPainter *)(this + -8),(QRectF *)param_1,(QTextDocument *)param_2,(int)param_3,
             (QTextFormat *)param_4);
  return;
}
