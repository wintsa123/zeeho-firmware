// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001d664、QAbstractSlider::value、QVariant::QVariant，返回处理结果。
// 名称：FUN_0001d66a
// 地址：0x1d66a
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QVariant * FUN_0001d66a(QVariant *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_0001d664(param_2);
  iVar1 = QAbstractSlider::value();
  QVariant::QVariant(param_1,iVar1);
  return param_1;
}
