// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、FUN_000332e2，操作全局量 LAB_000333de、PTR_staticMetaObject_00057b60，根据条件分支处理，包含循环遍历。
// 名称：FUN_000333a4
// 地址：0x333a4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000333a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
LAB_000333de:
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    iVar3 = *(int *)(iVar2 + 0xc);
    iVar4 = iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4;
    do {
      if (iVar2 + 0x10 + iVar3 * 4 == iVar4) goto LAB_000333de;
      iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00057b60);
      iVar4 = iVar4 + 4;
    } while (iVar1 == 0);
    FUN_000332e2();
  }
  return iVar1;
}
