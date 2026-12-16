// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QDockWidgetLayout::maximumSize、QLayout::parentWidget、QWidget::maximumSize、sizeFromContent，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x418d5376
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::maximumSize() const */

void QDockWidgetLayout::maximumSize(void)

{
  QSize *in_r0;
  QLayout *in_r1;
  int *piVar1;
  undefined1 auStack_18 [8];

  piVar1 = *(int **)(*(int *)(in_r1 + 0x14) + *(int *)(*(int *)(in_r1 + 0x14) + 0xc));
  if (piVar1 == (int *)0x0) {
    QLayout::parentWidget(in_r1);
    QWidget::maximumSize();
  }
  else {
    (**(code **)(*piVar1 + 0x10))(auStack_18);
    QLayout::parentWidget(in_r1);
    sizeFromContent(in_r0,SUB41(in_r1,0));
  }
  return;
}
