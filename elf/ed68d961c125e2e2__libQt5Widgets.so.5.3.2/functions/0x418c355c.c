// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QAbstractSpinBox::focusOutEvent、FUN_418c17a2、QWidget::focusOutEvent、editingFinished，根据条件分支处理，返回处理结果。
// 名称：focusOutEvent
// 地址：0x418c355c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::focusOutEvent(QFocusEvent*) */

void __thiscall QAbstractSpinBox::focusOutEvent(QAbstractSpinBox *this,QFocusEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  if ((int)((uint)*(byte *)(piVar1 + 0x65) << 0x1f) < 0) {
    (**(code **)(*piVar1 + 0x24))(piVar1,0);
  }
  FUN_418c17a2(piVar1);
  (**(code **)(*(int *)piVar1[0x40] + 0x14))((int *)piVar1[0x40],param_1);
  (**(code **)(*piVar1 + 0x1c))(piVar1);
  QWidget::focusOutEvent((QFocusEvent *)this);
  editingFinished(this);
  return;
}
