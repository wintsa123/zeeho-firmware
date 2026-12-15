// 功能：实现 currentDrag：处理相关业务逻辑；调用 QPlatformDrag::currentDrag、QDragManager::self，返回处理结果。
// 名称：currentDrag
// 地址：0x41adb07a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::currentDrag() const */

undefined4 QPlatformDrag::currentDrag(void)

{
  int iVar1;

  iVar1 = QDragManager::self();
  return *(undefined4 *)(iVar1 + 0x14);
}
