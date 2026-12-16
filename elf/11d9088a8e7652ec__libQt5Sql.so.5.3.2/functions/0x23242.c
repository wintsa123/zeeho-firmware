// 功能：QSqlResult：设置 Active。
// 名称：setActive
// 地址：0x23242
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::setActive(bool) */

void __thiscall QSqlResult::setActive(QSqlResult *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((param_1) && (*(int *)(*(int *)(iVar1 + 0x3c) + 4) == 0)) {
    QString::operator=((QString *)(iVar1 + 0x3c),(QString *)(iVar1 + 0x14));
  }
  *(bool *)(iVar1 + 0x18) = param_1;
  return;
}
