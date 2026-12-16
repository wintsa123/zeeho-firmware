// 功能：QFileSystemModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4191f608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::qt_metacast(char const*) */

QFileSystemModel * __thiscall QFileSystemModel::qt_metacast(QFileSystemModel *this,char *param_1)

{
  QFileSystemModel *pQVar1;
  int iVar2;

  pQVar1 = (QFileSystemModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QFileSystemModel");
    if (iVar2 != 0) {
      pQVar1 = (QFileSystemModel *)QAbstractItemModel::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
