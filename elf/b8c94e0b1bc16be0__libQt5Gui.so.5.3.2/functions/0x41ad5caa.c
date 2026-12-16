// 功能：QAccessible：设置 RootObject。
// 名称：setRootObject
// 地址：0x41ad5caa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::setRootObject(QObject*) */

void QAccessible::setRootObject(QObject *param_1)

{
  int *piVar1;

  if (rootObjectHandler != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41ad5cbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*rootObjectHandler)();
    return;
  }
  piVar1 = (int *)FUN_41ad5414();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ad5cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xc))(piVar1,param_1);
  return;
}
