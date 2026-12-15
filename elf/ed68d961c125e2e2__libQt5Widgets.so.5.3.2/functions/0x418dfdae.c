// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QLabel::focusInEvent、FUN_418dedc8、FUN_418df064、QWidget::focusInEvent，根据条件分支处理，返回处理结果。
// 名称：focusInEvent
// 地址：0x418dfdae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::focusInEvent(QFocusEvent*) */

void __thiscall QLabel::focusInEvent(QLabel *this,QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar1 + 0x15c) << 0x1b) < 0) {
    FUN_418dedc8(iVar1);
    FUN_418df064(iVar1,param_1);
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  return;
}
