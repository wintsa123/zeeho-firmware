// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_4199417c
// 地址：0x4199417c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4199417c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_10;
  undefined4 uStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_41994110(param_1,param_4[1]);
      return;
    case 1:
      FUN_4199412c(param_1,param_4[1]);
      return;
    case 2:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a31550,2,&pvStack_10);
      return;
    case 3:
      FUN_4199416c();
      return;
    case 4:
      uVar1 = param_4[1];
      param_1[0x28] = (QObject)0x1;
      FUN_41994110(param_1,uVar1);
      QWidget::close((QWidget *)param_1);
      return;
    case 5:
      FUN_418d0436();
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    return;
  }
  puVar2 = (undefined4 *)*param_4;
  piVar3 = (int *)param_4[1];
  if (*piVar3 == 0x41994111) {
    if (piVar3[1] != 0) goto LAB_419941e0;
    *puVar2 = 0;
  }
  if (*piVar3 == 0x4199412d) {
    if (piVar3[1] != 0) goto LAB_419941e0;
    *puVar2 = 1;
  }
  if ((*piVar3 == 0x4199414d) && (piVar3[1] == 0)) {
    *puVar2 = 2;
  }
LAB_419941e0:
  if ((*piVar3 == 0x4199416d) && (piVar3[1] == 0)) {
    *puVar2 = 3;
  }
  return;
}
