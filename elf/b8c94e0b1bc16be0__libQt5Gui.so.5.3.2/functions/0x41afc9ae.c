// 功能：实现 flushDetachedPixmaps：复制、移动或整理数据；调用 QPixmapCache::flushDetachedPixmaps、FUN_41afc648、FUN_41afc8bc，返回处理结果。
// 名称：flushDetachedPixmaps
// 地址：0x41afc9ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::flushDetachedPixmaps() */

void QPixmapCache::flushDetachedPixmaps(void)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = FUN_41afc648();
  FUN_41afc8bc(uVar1,1,extraout_r2,in_r3);
  return;
}
