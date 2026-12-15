// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001d23c、QString::fromLatin1_helper、valueChanged、QAccessibleWidget::addControllingSignal、FUN_0001b912，使用字符串 "valueChanged(int)"，并访问全局量 PTR_FUN_0001d7e8_1_000366b0，读写参数对象字段。
// 名称：FUN_0001d3b2
// 地址：0x1d3b2
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QString * FUN_0001d3b2(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0001d23c();
  *(undefined ***)param_1 = &PTR_FUN_0001d7e8_1_000366b0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001d814_1_0003672c;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001d81a_1_00036750;
  local_14 = QString::fromLatin1_helper("valueChanged(int)",0x11);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  local_14 = QString::fromLatin1_helper("valueChanged(QString)",0x15);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  return param_1;
}
