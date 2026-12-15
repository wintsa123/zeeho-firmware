// 功能：QStandardItemModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbd870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::qt_metacast(char const*) */

QStandardItemModel * __thiscall
QStandardItemModel::qt_metacast(QStandardItemModel *this,char *param_1)

{
  QStandardItemModel *pQVar1;
  int iVar2;

  pQVar1 = (QStandardItemModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QStandardItemModel");
    if (iVar2 != 0) {
      pQVar1 = (QStandardItemModel *)QAbstractItemModel::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
