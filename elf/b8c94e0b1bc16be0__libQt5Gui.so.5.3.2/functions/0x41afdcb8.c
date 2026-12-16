// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QPixmap::QPixmap、QTimer::QTimer，操作全局量 DAT_41bebb40，读写参数对象字段，返回处理结果。
// 名称：FUN_41afdcb8
// 地址：0x41afdcb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41afdcb8(QObjectPrivate *param_1,undefined4 param_2)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined **)param_1 = &DAT_41bebb40;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 100;
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x5c));
  *(undefined2 *)(param_1 + 0x94) = 0x100;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 **)(param_1 + 0x98) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x9c) = &QArrayData::shared_null;
  QTimer::QTimer((QTimer *)(param_1 + 0xa0),(QObject *)0x0);
  *(undefined4 *)(param_1 + 4) = param_2;
  param_1[0xb4] = (QObjectPrivate)((byte)param_1[0xb4] | 1);
  return param_1;
}
