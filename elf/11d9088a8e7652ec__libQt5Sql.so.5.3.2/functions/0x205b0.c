// 功能：QSqlDatabase：设置 HostName。
// 名称：setHostName
// 地址：0x205b0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setHostName(QString const&) */

void __thiscall QSqlDatabase::setHostName(QSqlDatabase *this,QString *param_1)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0x18),param_1);
  return;
}
