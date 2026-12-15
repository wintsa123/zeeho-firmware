// 功能：系统升级页上操作：取垂直滚动条并触发 QAbstractSlider::triggerAction(2) 向上滚动。
// 名称：UpOperator
// 地址：0x15efca
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::UpOperator(OperatorWidget*) */

void SystemUpgrade::UpOperator(OperatorWidget *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = QAbstractScrollArea::verticalScrollBar();
  QAbstractSlider::triggerAction(uVar1,2,extraout_r2,in_r3);
  return;
}
