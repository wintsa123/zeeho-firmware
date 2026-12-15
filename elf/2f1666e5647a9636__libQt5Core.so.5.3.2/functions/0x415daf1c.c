// 功能：QAbstractListModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x415daf1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::qt_metacast(char const*) */

QAbstractListModel * __thiscall
QAbstractListModel::qt_metacast(QAbstractListModel *this,char *param_1)

{
  QAbstractListModel *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractListModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractListModel");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractListModel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractItemModel");
        if (iVar2 != 0) {
          pQVar1 = (QAbstractListModel *)QObject::qt_metacast((QObject *)this,param_1);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
