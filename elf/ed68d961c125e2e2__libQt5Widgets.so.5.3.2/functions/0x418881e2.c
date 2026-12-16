// 功能：实现 adjustSize：检查条件或比较数据并返回判断结果；调用 QWidget::adjustSize、ensurePolished、QWidgetPrivate::adjustedSize、QLayout::activate、resize，根据条件分支处理，返回处理结果。
// 名称：adjustSize
// 地址：0x418881e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::adjustSize() */

void QWidget::adjustSize(void)

{
  QWidget *in_r0;
  int in_r1;
  int iVar1;
  QWidget *local_18;
  int local_14;

  iVar1 = *(int *)(in_r0 + 4);
  local_18 = in_r0;
  local_14 = in_r1;
  ensurePolished(in_r0);
  QWidgetPrivate::adjustedSize();
  if (*(QLayout **)(iVar1 + 0x50) != (QLayout *)0x0) {
    QLayout::activate(*(QLayout **)(iVar1 + 0x50));
  }
  if ((-1 < (int)local_18) && (-1 < local_14)) {
    resize(in_r0,(QSize *)&local_18);
  }
  return;
}
