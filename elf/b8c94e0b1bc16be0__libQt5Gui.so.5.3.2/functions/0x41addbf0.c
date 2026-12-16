// 功能：实现 restartCommand：处理相关业务逻辑；调用 QSessionManager::restartCommand，返回处理结果。
// 名称：restartCommand
// 地址：0x41addbf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::restartCommand() const */

void QSessionManager::restartCommand(void)

{
  int in_r1;

  (**(code **)(**(int **)(*(int *)(in_r1 + 4) + 0x40) + 0x2c))();
  return;
}
