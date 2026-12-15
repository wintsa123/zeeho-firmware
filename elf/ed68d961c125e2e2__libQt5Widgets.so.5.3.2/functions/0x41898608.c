// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractAnimation::QAbstractAnimation、QTime::currentTime，操作全局量 PTR_LAB_419926ba_1_41a308d8，读写参数对象字段，返回处理结果。
// 名称：FUN_41898608
// 地址：0x41898608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractAnimation * FUN_41898608(QAbstractAnimation *param_1,QObject *param_2)

{
  undefined4 uVar1;

  QAbstractAnimation::QAbstractAnimation(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_419926ba_1_41a308d8;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  uVar1 = QTime::currentTime();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return param_1;
}
