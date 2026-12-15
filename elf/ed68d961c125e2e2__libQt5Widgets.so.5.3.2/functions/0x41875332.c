// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegion::QRegion、QWidget::backingStore、FUN_4187529a，读写参数对象字段，返回处理结果。
// 名称：FUN_41875332
// 地址：0x41875332
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41875332(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *param_1 = param_2;
  QRegion::QRegion((QRegion *)(param_1 + 1));
  QRegion::QRegion((QRegion *)(param_1 + 2));
  QRegion::QRegion((QRegion *)(param_1 + 3));
  param_1[4] = &QArrayData::shared_null;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[6] = &QListData::shared_null;
  param_1[7] = 0;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfc;
  uVar1 = QWidget::backingStore((QWidget *)*param_1);
  param_1[8] = uVar1;
  FUN_4187529a(param_1,param_2);
  return param_1;
}
