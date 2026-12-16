// 功能：QSqlDriver：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x2ab78
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::qt_metacast(char const*) */

QSqlDriver * __thiscall QSqlDriver::qt_metacast(QSqlDriver *this,char *param_1)

{
  QSqlDriver *pQVar1;
  int iVar2;

  pQVar1 = (QSqlDriver *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSqlDriver");
    if (iVar2 != 0) {
      pQVar1 = (QSqlDriver *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
