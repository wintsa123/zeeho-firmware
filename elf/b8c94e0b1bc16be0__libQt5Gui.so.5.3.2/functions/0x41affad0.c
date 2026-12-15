// 功能：QImagePixmapCleanupHooks：移除 PlatformPixmapDestructionHook。
// 名称：removePlatformPixmapDestructionHook
// 地址：0x41affad0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::removePlatformPixmapDestructionHook(void (*)(QPlatformPixmap*)) */

void QImagePixmapCleanupHooks::removePlatformPixmapDestructionHook
               (_func_void_QPlatformPixmap_ptr *param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 local_c [8];

  FUN_41affd16(param_1 + 8,local_c,in_r2,in_r3,param_1);
  return;
}
