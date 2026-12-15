// 功能：实现 raise：处理异常、断言或终止执行流程；调用 QWindow::raise，根据条件分支处理，返回处理结果。
// 名称：raise
// 地址：0x41ae4a30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::raise() */

void __thiscall QWindow::raise(QWindow *this)

{
  if (*(int **)(*(int *)(this + 4) + 0x4c) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4a3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x4c) + 0x3c))();
  return;
}
