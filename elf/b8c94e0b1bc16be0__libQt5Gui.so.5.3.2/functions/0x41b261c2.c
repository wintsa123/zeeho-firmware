// 功能：构造 QTextFrame 对象。
// 名称：QTextFrame
// 地址：0x41b261c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::QTextFrame(QTextFramePrivate&, QTextDocument*) */

QTextFrame * __thiscall
QTextFrame::QTextFrame(QTextFrame *this,QTextFramePrivate *param_1,QTextDocument *param_2)

{
  QTextObject::QTextObject((QTextObject *)this,(QTextObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41bf3dfc;
  return this;
}
