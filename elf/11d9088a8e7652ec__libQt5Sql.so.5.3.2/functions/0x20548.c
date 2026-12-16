// 功能：QSqlDatabase：设置 UserName。
// 名称：setUserName
// 地址：0x20548
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setUserName(QString const&) */

void __thiscall QSqlDatabase::setUserName(QSqlDatabase *this,QString *param_1)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0x10),param_1);
  return;
}
