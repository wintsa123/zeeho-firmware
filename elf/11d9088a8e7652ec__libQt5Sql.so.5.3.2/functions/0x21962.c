// 功能：QSqlRecord：设置 Null。
// 名称：setNull
// 地址：0x21962
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::setNull(int) */

void QSqlRecord::setNull(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_00021c44(*(undefined4 *)param_1);
  if (iVar1 == 0) {
    return;
  }
  detach((QSqlRecord *)param_1);
  iVar1 = FUN_00021fa8(*(undefined4 *)param_1);
  QSqlField::clear((QSqlField *)(in_r1 * 0x18 + iVar1));
  return;
}
