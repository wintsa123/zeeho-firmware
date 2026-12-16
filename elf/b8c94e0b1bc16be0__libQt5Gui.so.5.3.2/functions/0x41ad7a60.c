// 功能：QPlatformAccessibility：设置 RootObject。
// 名称：setRootObject
// 地址：0x41ad7a60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformAccessibility::setRootObject(QObject*) */

void __thiscall QPlatformAccessibility::setRootObject(QPlatformAccessibility *this,QObject *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  (**(code **)(*(int *)this + 0x10))();
  piVar1 = (int *)FUN_41ad79ac();
  if ((*(int *)(*piVar1 + 4) != 0) && (param_1 != (QObject *)0x0)) {
    for (iVar3 = 0; piVar1 = (int *)FUN_41ad79ac(), iVar3 < *(int *)(*piVar1 + 4); iVar3 = iVar3 + 1
        ) {
      uVar2 = QAccessible::queryAccessibleInterface(param_1);
      piVar1 = (int *)FUN_41ad79ac();
      piVar1 = *(int **)(*piVar1 + iVar3 * 4 + *(int *)(*piVar1 + 0xc));
      (**(code **)(*piVar1 + 8))(piVar1,uVar2);
    }
  }
  return;
}
