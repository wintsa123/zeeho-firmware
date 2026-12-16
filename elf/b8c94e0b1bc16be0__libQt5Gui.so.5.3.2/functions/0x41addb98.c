// 功能：实现 sessionKey：处理相关业务逻辑；调用 QSessionManager::sessionKey，返回处理结果。
// 名称：sessionKey
// 地址：0x41addb98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::sessionKey() const */

void QSessionManager::sessionKey(void)

{
  int in_r1;

  (**(code **)(**(int **)(*(int *)(in_r1 + 4) + 0x40) + 0xc))();
  return;
}
