// 功能：QSqlDatabase：设置 Port。
// 名称：setPort
// 地址：0x205cc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::setPort(int) */

void __thiscall QSqlDatabase::setPort(QSqlDatabase *this,int param_1)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 != 0) {
    *(int *)(*(int *)this + 0x20) = param_1;
  }
  return;
}
