// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、QIcon::QIcon，操作全局量 PTR_FUN_418c01d4_1_41a28f54，读写参数对象字段，返回处理结果。
// 名称：FUN_418becae
// 地址：0x418becae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418becae(QWidgetPrivate *param_1,undefined4 param_2)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_418c01d4_1_41a28f54;
  *(undefined4 **)(param_1 + 0x100) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(param_1 + 0x104));
  param_1[0x110] = (QWidgetPrivate)((byte)param_1[0x110] & 0x80);
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x128) = param_2;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 300;
  *(undefined4 *)(param_1 + 0x124) = 100;
  *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
  return param_1;
}
