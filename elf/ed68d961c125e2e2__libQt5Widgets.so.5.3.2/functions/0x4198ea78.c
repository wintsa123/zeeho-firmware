// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4198ea78
// 地址：0x4198ea78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition * FUN_4198ea78(QAbstractTransition *param_1,QState *param_2)

{
  QAbstractTransitionPrivate *pQVar1;

  pQVar1 = operator_new(0x58);
  FUN_4198ea44();
  QAbstractTransition::QAbstractTransition(param_1,pQVar1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_4199770e_1_41a33d78;
  return param_1;
}
