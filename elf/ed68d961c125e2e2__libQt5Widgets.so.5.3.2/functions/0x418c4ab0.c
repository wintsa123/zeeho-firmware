// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate，操作全局量 PTR_FUN_418c83c4_1_41a292cc，读写参数对象字段，返回处理结果。
// 名称：FUN_418c4ab0
// 地址：0x418c4ab0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c4ab0(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_418c83c4_1_41a292cc;
  *(undefined4 **)(param_1 + 0x128) = &QMapDataBase::shared_null;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  param_1[0x114] = (QWidgetPrivate)0x0;
  param_1[0x13c] = (QWidgetPrivate)0x1;
  *(undefined4 *)(param_1 + 0x148) = 0xb;
  return param_1;
}
