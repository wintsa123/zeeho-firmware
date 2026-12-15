// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate，操作全局量 DAT_41a281cc，读写参数对象字段，返回处理结果。
// 名称：FUN_419827dc
// 地址：0x419827dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_419827dc(QObjectPrivate *param_1,int param_2)

{
  QObjectPrivate::QObjectPrivate(param_1,param_2);
  *(undefined **)param_1 = &DAT_41a281cc;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x50] = (QObjectPrivate)((byte)param_1[0x50] | 1);
  return param_1;
}
