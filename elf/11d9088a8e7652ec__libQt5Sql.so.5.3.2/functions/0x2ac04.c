// 功能：QSqlDriverPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x2ac04
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriverPlugin::qt_metacast(char const*) */

QSqlDriverPlugin * __thiscall QSqlDriverPlugin::qt_metacast(QSqlDriverPlugin *this,char *param_1)

{
  QSqlDriverPlugin *pQVar1;
  int iVar2;

  pQVar1 = (QSqlDriverPlugin *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSqlDriverPlugin");
    if (iVar2 != 0) {
      pQVar1 = (QSqlDriverPlugin *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
