// 功能：QWindow：设置 FilePath。
// 名称：setFilePath
// 地址：0x41ae49ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setFilePath(QString const&) */

void __thiscall QWindow::setFilePath(QWindow *this,QString *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  QString::operator=((QString *)(iVar2 + 0x5c),param_1);
  piVar1 = *(int **)(iVar2 + 0x4c);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4a08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))(piVar1,param_1);
  return;
}
