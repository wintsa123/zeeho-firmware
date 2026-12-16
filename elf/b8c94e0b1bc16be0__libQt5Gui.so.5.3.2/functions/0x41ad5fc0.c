// 功能：QAccessible：移除 Factory。
// 名称：removeFactory
// 地址：0x41ad5fc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::removeFactory(QAccessibleInterface* (*)(QString const&, QObject*)) */

void QAccessible::removeFactory(_func_QAccessibleInterface_ptr_QString_ptr_QObject_ptr *param_1)

{
  undefined4 uVar1;
  _func_QAccessibleInterface_ptr_QString_ptr_QObject_ptr *local_c [2];

  local_c[0] = param_1;
  uVar1 = FUN_41ad545a();
  FUN_41ad6bae(uVar1,local_c);
  return;
}
