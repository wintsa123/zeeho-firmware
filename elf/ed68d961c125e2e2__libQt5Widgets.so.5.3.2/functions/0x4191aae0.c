// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、operator_new、QMessageDialogOptions::QMessageDialogOptions，操作全局量 PTR_FUN_4191ad94_1_41a2c994、DAT_4191a9dd，读写参数对象字段，返回处理结果。
// 名称：FUN_4191aae0
// 地址：0x4191aae0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_4191aae0(QWidgetPrivate *param_1)

{
  QMessageDialogOptions *this;
  undefined4 *puVar1;

  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined ***)param_1 = &PTR_FUN_4191ad94_1_41a2c994;
  *(undefined4 *)(param_1 + 0x108) = 1;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  param_1[0x110] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  param_1[0x148] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  param_1[0x150] = (QWidgetPrivate)0x0;
  param_1[0x13c] = (QWidgetPrivate)0x1;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 **)(param_1 + 0x164) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined2 *)(param_1 + 0x180) = 0x100;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 **)(param_1 + 0x194) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x198) = &QArrayData::shared_null;
  this = operator_new(4);
  QMessageDialogOptions::QMessageDialogOptions(this);
  *(QMessageDialogOptions **)(param_1 + 0x19c) = this;
  puVar1 = operator_new(0x10);
  puVar1[3] = this;
  *puVar1 = 1;
  *(undefined4 **)(param_1 + 0x1a0) = puVar1;
  puVar1[1] = 1;
  puVar1[2] = &DAT_4191a9dd;
  return param_1;
}
