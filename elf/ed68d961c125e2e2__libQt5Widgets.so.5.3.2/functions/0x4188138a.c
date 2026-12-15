// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QWidget::focusInEvent、focusPolicy、update，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x4188138a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusInEvent(QFocusEvent*) */

void QWidget::focusInEvent(QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = focusPolicy((QWidget *)param_1);
  if ((iVar1 == 0) && (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0)) {
    return;
  }
  update((QWidget *)param_1);
  return;
}
