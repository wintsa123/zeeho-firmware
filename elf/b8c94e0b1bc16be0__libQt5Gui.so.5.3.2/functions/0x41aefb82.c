// 功能：QFileDialogOptions：设置 InitiallySelectedFiles。
// 名称：setInitiallySelectedFiles
// 地址：0x41aefb82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::setInitiallySelectedFiles(QList<QUrl> const&) */

void QFileDialogOptions::setInitiallySelectedFiles(QList *param_1)

{
  int *in_r1;
  int *piVar1;
  int iVar2;
  int *local_14 [2];

  local_14[0] = in_r1;
  FUN_41af009e();
  iVar2 = *(int *)param_1;
  if (*(int *)(iVar2 + 0x4c) != *in_r1) {
    FUN_41aefe7e(local_14);
    piVar1 = *(int **)(iVar2 + 0x4c);
    *(int **)(iVar2 + 0x4c) = local_14[0];
    local_14[0] = piVar1;
    FUN_41aefef0(local_14);
  }
  return;
}
