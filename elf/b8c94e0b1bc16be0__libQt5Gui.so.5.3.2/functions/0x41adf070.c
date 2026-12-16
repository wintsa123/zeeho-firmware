// 功能：实现 focusObject：处理相关业务逻辑；调用 QGuiApplication::focusObject、focusWindow，根据条件分支处理，返回处理结果。
// 名称：focusObject
// 地址：0x41adf070
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::focusObject() */

void QGuiApplication::focusObject(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = focusWindow();
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)focusWindow();
                    /* WARNING: Could not recover jumptable at 0x41adf084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x40))();
  return;
}
