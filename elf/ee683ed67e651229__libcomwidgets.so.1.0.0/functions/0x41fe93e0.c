// 功能：SpTableList：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe93e0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::mousePressEvent(QMouseEvent*) */

void SpTableList::mousePressEvent(QMouseEvent *param_1)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = getCurrentTime();
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  QAbstractItemView::mousePressEvent(param_1);
  QPointF::toPoint();
  *(undefined4 *)(param_1 + 0x28) = local_18;
  *(undefined4 *)(param_1 + 0x2c) = uStack_14;
  (**(code **)(*(int *)param_1 + 0xec))(&local_28,param_1);
  *(undefined4 *)(param_1 + 0x3c) = local_28;
  *(undefined4 *)(param_1 + 0x40) = uStack_24;
  *(undefined4 *)(param_1 + 0x44) = uStack_20;
  *(undefined4 *)(param_1 + 0x48) = uStack_1c;
  styleDelegate::setItemPressed(*(styleDelegate **)(param_1 + 0x18),true);
  QWidget::update();
  return;
}
