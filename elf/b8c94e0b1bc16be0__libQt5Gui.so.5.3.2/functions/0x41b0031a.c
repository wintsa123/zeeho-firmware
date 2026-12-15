// 功能：实现 themeSearchPaths：查询、读取或获取所需数据；调用 QIcon::themeSearchPaths、QIconLoader::instance、QIconLoader::themeSearchPaths，返回处理结果。
// 名称：themeSearchPaths
// 地址：0x41b0031a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::themeSearchPaths() */

QIcon * __thiscall QIcon::themeSearchPaths(QIcon *this)

{
  QIconLoader::instance();
  QIconLoader::themeSearchPaths();
  return this;
}
