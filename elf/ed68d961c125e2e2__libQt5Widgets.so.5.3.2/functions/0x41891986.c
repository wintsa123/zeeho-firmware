// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmapCache::clear、QColormap::cleanup。
// 名称：FUN_41891986
// 地址：0x41891986
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41891986(void)

{
  QPixmapCache::clear();
  QColormap::cleanup();
  QApplicationPrivate::active_window = 0;
  return;
}
