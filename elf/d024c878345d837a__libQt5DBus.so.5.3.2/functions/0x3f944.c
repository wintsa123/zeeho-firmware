// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0003fe08、QMetaObject::activate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f944
// 地址：0x3f944
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003f944(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puStack_10;

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar2 = (undefined4 *)*param_4;
      if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
        puStack_10 = param_4;
        uVar1 = FUN_0003fe08();
        *puVar2 = uVar1;
      }
      else {
        *puVar2 = 0xffffffff;
      }
    }
    else if (((param_2 == 10) && (*(code **)param_4[1] == QDBusPendingCallWatcher::finished)) &&
            (((undefined4 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
    return;
  }
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
  }
  puStack_10 = (undefined4 *)0x0;
  QMetaObject::activate
            (param_1,(QMetaObject *)&QDBusPendingCallWatcher::staticMetaObject,0,&puStack_10);
  return;
}
