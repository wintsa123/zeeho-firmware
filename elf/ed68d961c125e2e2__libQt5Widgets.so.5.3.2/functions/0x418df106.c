// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e10c、QSizePolicy::setControlType、QWidget::setSizePolicy、QWidgetPrivate::setLayoutItemMargins，读写参数对象字段。
// 名称：FUN_418df106
// 地址：0x418df106
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418df106(QWidgetPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;

  uVar1 = *(undefined4 *)(param_1 + 4);
  param_1[0x134] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  local_14 = param_2;
  FUN_4186e10c(param_1 + 0x150,0,param_3,param_4,param_1);
  *(undefined4 *)(param_1 + 0x160) = 2;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 4;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0xffff0481;
  param_1[0x15c] = (QWidgetPrivate)((byte)param_1[0x15c] & 0xe0);
  local_14 = 0x550000;
  QSizePolicy::setControlType((QSizePolicy *)&local_14,0x40);
  QWidget::setSizePolicy(uVar1,local_14);
  *(ushort *)(param_1 + 0x170) = *(ushort *)(param_1 + 0x170) & 0xfc00;
  QWidgetPrivate::setLayoutItemMargins(param_1,0x24,0);
  return;
}
