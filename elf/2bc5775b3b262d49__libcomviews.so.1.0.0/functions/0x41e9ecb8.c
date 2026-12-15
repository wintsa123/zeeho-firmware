// 功能：重定位网格控件：按参数矩形设置几何，重设网格尺寸并重置翻页基准点。
// 名称：rePosGridWidget
// 地址：0x41e9ecb8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::rePosGridWidget(QRect const&) */

void GridWidget::rePosGridWidget(QRect *param_1)

{
  int *in_r1;
  QRect *local_18;
  int iStack_14;

  if (*(int *)(param_1 + 0x2c) != 0) {
    local_18 = param_1;
    QWidget::setGeometry(param_1);
    local_18 = (QRect *)((in_r1[2] - *in_r1) + 1);
    iStack_14 = (in_r1[3] - in_r1[1]) + 1;
    IconGrid::resizeGrid(*(IconGrid **)(param_1 + 0x2c),(QSize *)&local_18);
    initPagePoint((GridWidget *)param_1);
  }
  return;
}
