// 功能：实现 sessionId：处理相关业务逻辑；调用 QSessionManager::sessionId，返回处理结果。
// 名称：sessionId
// 地址：0x41addb86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::sessionId() const */

void QSessionManager::sessionId(void)

{
  int in_r1;

  (**(code **)(**(int **)(*(int *)(in_r1 + 4) + 0x40) + 8))();
  return;
}
