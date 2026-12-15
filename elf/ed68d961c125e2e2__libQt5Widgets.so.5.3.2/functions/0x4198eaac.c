// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4198eaac
// 地址：0x4198eaac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition *
FUN_4198eaac(QAbstractTransition *param_1,undefined4 param_2,undefined4 param_3,QState *param_4)

{
  QAbstractTransitionPrivate *pQVar1;
  int iVar2;

  pQVar1 = operator_new(0x58);
  FUN_4198ea44();
  QAbstractTransition::QAbstractTransition(param_1,pQVar1,param_4);
  *(undefined ***)param_1 = &PTR_LAB_4199770e_1_41a33d78;
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x48) = param_2;
  *(undefined4 *)(iVar2 + 0x4c) = param_3;
  return param_1;
}
