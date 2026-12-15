// 功能：QSqlRelationalTableModel：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x2af14
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::qt_metacast(char const*) */

QSqlRelationalTableModel * __thiscall
QSqlRelationalTableModel::qt_metacast(QSqlRelationalTableModel *this,char *param_1)

{
  QSqlRelationalTableModel *pQVar1;
  int iVar2;

  pQVar1 = (QSqlRelationalTableModel *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSqlRelationalTableModel");
    if (iVar2 != 0) {
      pQVar1 = (QSqlRelationalTableModel *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QSqlTableModel");
        if (iVar2 != 0) {
          pQVar1 = (QSqlRelationalTableModel *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"QSqlQueryModel");
            if (iVar2 != 0) {
              pQVar1 = (QSqlRelationalTableModel *)QAbstractTableModel::qt_metacast((char *)this);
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
    pQVar1 = this;
  }
  return pQVar1;
}
