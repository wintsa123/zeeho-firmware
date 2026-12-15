// 功能：实现 allPixmaps：处理相关业务逻辑；调用 QPixmapCache::allPixmaps、FUN_41afc648、FUN_41afcda4，返回处理结果。
// 名称：allPixmaps
// 地址：0x41afce38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::allPixmaps() */

QPixmapCache * __thiscall QPixmapCache::allPixmaps(QPixmapCache *this)

{
  undefined4 uVar1;

  uVar1 = FUN_41afc648();
  FUN_41afcda4(this,uVar1);
  return this;
}
