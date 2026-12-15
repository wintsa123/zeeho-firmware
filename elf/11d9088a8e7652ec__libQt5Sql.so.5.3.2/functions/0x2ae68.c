// 功能：QSqlTableModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x2ae68
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::qt_metacast(char const*) */

QSqlTableModel * __thiscall QSqlTableModel::qt_metacast(QSqlTableModel *this,char *param_1)

{
  QSqlTableModel *pQVar1;
  int iVar2;

  pQVar1 = (QSqlTableModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSqlTableModel");
    if (iVar2 != 0) {
      pQVar1 = (QSqlTableModel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QSqlQueryModel");
        if (iVar2 != 0) {
          pQVar1 = (QSqlTableModel *)QAbstractTableModel::qt_metacast((char *)this);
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
