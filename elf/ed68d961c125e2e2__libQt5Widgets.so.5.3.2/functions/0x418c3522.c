// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QAbstractSpinBox::focusInEvent、QFocusEvent::reason、selectAll、QWidget::focusInEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x418c3522
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::focusInEvent(QFocusEvent*) */

void QAbstractSpinBox::focusInEvent(QFocusEvent *param_1)

{
  int iVar1;

  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x100) + 0x14))();
  iVar1 = QFocusEvent::reason();
  if ((iVar1 == 1) || (iVar1 = QFocusEvent::reason(), iVar1 == 2)) {
    selectAll();
  }
  QWidget::focusInEvent(param_1);
  return;
}
