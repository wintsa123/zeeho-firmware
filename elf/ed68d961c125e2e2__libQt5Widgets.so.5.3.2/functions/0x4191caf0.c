// 功能：实现 rootDirectory：处理相关业务逻辑；调用 QFileSystemModel::rootDirectory、QDir::QDir、nameFilters、QDir::setNameFilters、FUN_41873d40，返回处理结果。
// 名称：rootDirectory
// 地址：0x4191caf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::rootDirectory() const */

void QFileSystemModel::rootDirectory(void)

{
  QDir *in_r0;
  QFileSystemModel *in_r1;
  undefined1 auStack_14 [4];

  QDir::QDir(in_r0,(QDir *)(*(int *)(in_r1 + 4) + 0x58));
  nameFilters();
  QDir::setNameFilters((QStringList *)in_r0);
  FUN_41873d40(auStack_14);
  filter(in_r1);
  QDir::setFilter();
  return;
}
