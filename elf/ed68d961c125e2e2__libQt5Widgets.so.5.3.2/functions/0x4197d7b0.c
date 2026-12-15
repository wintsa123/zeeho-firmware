// 功能：实现 adjustSize：检查条件或比较数据并返回判断结果；调用 QGraphicsWidget::adjustSize、QGraphicsLayoutItem::effectiveSizeHint、resize，根据条件分支处理，返回处理结果。
// 名称：adjustSize
// 地址：0x4197d7b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::adjustSize() */

void QGraphicsWidget::adjustSize(void)

{
  QGraphicsWidget *in_r0;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0xbf800000;
  local_c = 0xbf800000;
  local_18 = QGraphicsLayoutItem::effectiveSizeHint(in_r0 + 0x10,1,&local_10);
  if ((0.0 <= (float)local_18) && (0.0 <= (float)((ulonglong)local_18 >> 0x20))) {
    resize(in_r0,(QSizeF *)&local_18);
  }
  return;
}
