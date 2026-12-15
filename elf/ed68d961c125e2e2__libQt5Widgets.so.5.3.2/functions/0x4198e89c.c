// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTransitionPrivate::QAbstractTransitionPrivate，操作全局量 PTR_FUN_4198ea10_1_41a2fc00，读写参数对象字段，返回处理结果。
// 名称：FUN_4198e89c
// 地址：0x4198e89c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransitionPrivate * FUN_4198e89c(QAbstractTransitionPrivate *param_1)

{
  QAbstractTransitionPrivate::QAbstractTransitionPrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_4198ea10_1_41a2fc00;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return param_1;
}
