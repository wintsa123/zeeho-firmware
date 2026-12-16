// 功能：实现 keyReleaseEvent：清理、释放相关资源或注销对象；调用 QTextEdit::keyReleaseEvent，返回处理结果。
// 名称：keyReleaseEvent
// 地址：0x418fbfe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::keyReleaseEvent(QKeyEvent*) */

QTextEdit * __thiscall QTextEdit::keyReleaseEvent(QTextEdit *this,QKeyEvent *param_1)

{
  param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
  return this;
}
