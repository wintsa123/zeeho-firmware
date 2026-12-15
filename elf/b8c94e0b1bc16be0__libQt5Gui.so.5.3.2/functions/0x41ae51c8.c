// 功能：QWindow：设置 MouseGrabEnabled。
// 名称：setMouseGrabEnabled
// 地址：0x41ae51c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMouseGrabEnabled(bool) */

undefined4 __thiscall QWindow::setMouseGrabEnabled(QWindow *this,bool param_1)

{
  undefined4 uVar1;

  if (((param_1) && (QGuiApplicationPrivate::noGrab != '\0')) ||
     (*(int **)(*(int *)(this + 4) + 0x4c) == (int *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae51e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 0x4c) + 0x74))();
  return uVar1;
}
