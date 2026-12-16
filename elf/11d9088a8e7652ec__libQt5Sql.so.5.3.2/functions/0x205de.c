// 功能：QSqlDatabase：设置 ConnectOptions。
// 名称：setConnectOptions
// 地址：0x205de
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setConnectOptions(QString const&) */

void __thiscall QSqlDatabase::setConnectOptions(QSqlDatabase *this,QString *param_1)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0x24),param_1);
  return;
}
