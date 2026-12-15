// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_418ba76a
// 地址：0x418ba76a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCommonStyle * FUN_418ba76a(QCommonStyle *param_1)

{
  QCommonStylePrivate *pQVar1;

  pQVar1 = operator_new(0xe4);
  FUN_418ba68e();
  QCommonStyle::QCommonStyle(param_1,pQVar1);
  *(undefined ***)param_1 = &PTR_LAB_419929ee_1_41a30a60;
  return param_1;
}
