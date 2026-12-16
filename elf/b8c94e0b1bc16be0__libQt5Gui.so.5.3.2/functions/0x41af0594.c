// 功能：QPlatformSessionManager：设置 DiscardCommand。
// 名称：setDiscardCommand
// 地址：0x41af0594
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::setDiscardCommand(QStringList const&) */

void QPlatformSessionManager::setDiscardCommand(QStringList *param_1)

{
  int *in_r1;
  int *piVar1;
  int *local_14 [2];

  if (*(int *)(param_1 + 0x10) != *in_r1) {
    local_14[0] = in_r1;
    FUN_41ada9fe(local_14);
    piVar1 = *(int **)(param_1 + 0x10);
    *(int **)(param_1 + 0x10) = local_14[0];
    local_14[0] = piVar1;
    FUN_41ada9e8(local_14);
  }
  return;
}
