// 功能：将调用转交给 intrinsicSize。
// 名称：intrinsicSize
// 地址：0x41b4308c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QTextImageHandler::intrinsicSize(QTextDocument*, int, QTextFormat const&) */

void __thiscall
QTextImageHandler::intrinsicSize
          (QTextImageHandler *this,QTextDocument *param_1,int param_2,QTextFormat *param_3)

{
  intrinsicSize((QTextDocument *)(this + -8),(int)param_1,(QTextFormat *)param_2);
  return;
}
