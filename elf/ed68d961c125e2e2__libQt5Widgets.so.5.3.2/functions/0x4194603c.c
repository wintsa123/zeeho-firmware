// 功能：将调用转交给 QFileInfo::isDir，不传入参数。
// 名称：isDir
// 地址：0x4194603c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::isDir(QModelIndex const&) const */

void QDirModel::isDir(QModelIndex *param_1)

{
  QFileInfo::isDir();
  return;
}
