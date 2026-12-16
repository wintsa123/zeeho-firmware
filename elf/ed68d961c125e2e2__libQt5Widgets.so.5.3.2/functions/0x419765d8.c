// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate，根据条件分支处理。
// 名称：FUN_419765d8
// 地址：0x419765d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419765d8(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = (undefined4 *)*param_4;
      puVar3 = (undefined4 *)param_4[1];
      if (((code *)*puVar3 == QGraphicsRotation::originChanged) && (puVar3[1] == 0)) {
        *puVar2 = 0;
      }
      if (((code *)*puVar3 == QGraphicsRotation::angleChanged) && (puVar3[1] == 0)) {
        *puVar2 = 1;
      }
      if (((code *)*puVar3 == QGraphicsRotation::axisChanged) && (puVar3[1] == 0)) {
        *puVar2 = 2;
      }
    }
    return;
  }
  if (param_3 == 1) {
    iVar1 = 1;
  }
  else if (param_3 == 2) {
    iVar1 = 2;
  }
  else {
    if (param_3 != 0) {
      return;
    }
    iVar1 = 0;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QGraphicsRotation::staticMetaObject,iVar1,(void **)0x0);
  return;
}
