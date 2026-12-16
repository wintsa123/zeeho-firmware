// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，使用字符串 "QDBusContext"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f290
// 地址：0x3f290
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f290(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = QMetaObject::cast((QObject *)&QDBusAbstractAdaptor::staticMetaObject);
  if (iVar1 != 0) {
    param_1 = *(int **)(param_1[1] + 8);
  }
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 4))(param_1,"QDBusContext");
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
    *puVar2 = param_2;
  }
  return uVar3;
}
