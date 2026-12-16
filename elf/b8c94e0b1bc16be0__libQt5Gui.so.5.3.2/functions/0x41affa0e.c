// 功能：QImagePixmapCleanupHooks：启用 CleanupHooks。
// 名称：enableCleanupHooks
// 地址：0x41affa0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::enableCleanupHooks(QPlatformPixmap*) */

void QImagePixmapCleanupHooks::enableCleanupHooks(QPlatformPixmap *param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 1;
  return;
}
