// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、QRegion::QRegion，操作全局量 PTR_FUN_418ec920_1_41a2aaac，读写参数对象字段，返回处理结果。
// 名称：FUN_418ec738
// 地址：0x418ec738
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418ec738(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined ***)param_1 = &PTR_FUN_418ec920_1_41a2aaac;
  param_1[0x100] = (QWidgetPrivate)((byte)param_1[0x100] & 0xfe);
  *(undefined4 **)(param_1 + 0x10c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 **)(param_1 + 0x140) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 **)(param_1 + 0x110) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(ushort *)(param_1 + 0x114) = *(ushort *)(param_1 + 0x114) & 0xc0 | 0x10;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  param_1[0x120] = (QWidgetPrivate)((byte)param_1[0x120] & 0xfc);
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  param_1[0x160] = (QWidgetPrivate)((byte)param_1[0x160] & 0xf8);
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  param_1[0x16c] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  QRegion::QRegion((QRegion *)(param_1 + 0x178));
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  param_1[0x18c] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  return param_1;
}
