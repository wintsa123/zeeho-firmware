// 功能：QPlatformSessionManager：设置 RestartCommand。
// 名称：setRestartCommand
// 地址：0x41af056e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::setRestartCommand(QStringList const&) */

void QPlatformSessionManager::setRestartCommand(QStringList *param_1)

{
  int *in_r1;
  int *piVar1;
  int *local_14 [2];

  if (*(int *)(param_1 + 0xc) != *in_r1) {
    local_14[0] = in_r1;
    FUN_41ada9fe(local_14);
    piVar1 = *(int **)(param_1 + 0xc);
    *(int **)(param_1 + 0xc) = local_14[0];
    local_14[0] = piVar1;
    FUN_41ada9e8(local_14);
  }
  return;
}
