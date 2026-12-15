// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QPixmapCache::clear、FUN_41afc648、FUN_41afcc68，返回处理结果。
// 名称：clear
// 地址：0x41afcd50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::clear() */

void QPixmapCache::clear(void)

{
  FUN_41afc648();
  FUN_41afcc68();
  return;
}
