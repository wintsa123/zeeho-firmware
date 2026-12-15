// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QEasingCurve::QEasingCurve，操作全局量 DAT_41782b20、LAB_414d57da_1，读写参数对象字段，返回处理结果。
// 名称：FUN_414d59a2
// 地址：0x414d59a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414d59a2(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined **)param_1 = &DAT_41782b20;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x80000000;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0x80000000;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x80000000;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0x80000000;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  QEasingCurve::QEasingCurve((QEasingCurve *)(param_1 + 0xb0));
  *(undefined4 *)(param_1 + 0xb4) = 0xfa;
  *(undefined1 **)(param_1 + 0xb8) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0xbc) = &LAB_414d57da_1;
  return param_1;
}
