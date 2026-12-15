// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、QCursor::QCursor，操作全局量 PTR_FUN_4191bd38_1_41a2cb10，读写参数对象字段，返回处理结果。
// 名称：FUN_4191bca4
// 地址：0x4191bca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_4191bca4(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 1;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  param_1[0x110] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  param_1[0x13c] = (QWidgetPrivate)0x1;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  param_1[0x148] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  param_1[0x150] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined ***)param_1 = &PTR_FUN_4191bd38_1_41a2cb10;
  *(undefined2 *)(param_1 + 0x164) = 0;
  QCursor::QCursor((QCursor *)(param_1 + 0x178));
  *(undefined4 *)(param_1 + 0x17c) = 4000;
  param_1[0x183] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 **)(param_1 + 0x18c) = &QArrayData::shared_null;
  return param_1;
}
