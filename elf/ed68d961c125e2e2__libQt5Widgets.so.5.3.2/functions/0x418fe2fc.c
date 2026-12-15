// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QTextEdit::focusInEvent、QFocusEvent::reason、QWidget::focusInEvent、FUN_418fe74e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x418fe2fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::focusInEvent(QFocusEvent*) */

void __thiscall QTextEdit::focusInEvent(QTextEdit *this,QFocusEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QFocusEvent::reason();
  if (iVar1 == 0) {
    *(byte *)(iVar2 + 0x1b0) = *(byte *)(iVar2 + 0x1b0) | 0x10;
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  FUN_418fe74e(iVar2,param_1);
  return;
}
