// 功能：通过过程链接表转发对 QPixmapCache::find 的调用。
// 名称：find
// 地址：0x41ac416c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QPixmapCache::find(QString *param_1,QPixmap *param_2)

{
  find(param_1,param_2);
  return;
}
