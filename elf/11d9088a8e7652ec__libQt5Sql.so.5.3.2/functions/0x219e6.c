// 功能：QSqlRecord：设置 值。
// 名称：setValue
// 地址：0x219e6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::setValue(int, QVariant const&) */

void QSqlRecord::setValue(int param_1,QVariant *param_2)

{
  int iVar1;
  QVariant *in_r2;

  iVar1 = FUN_00021c44(*(undefined4 *)param_1);
  if (iVar1 == 0) {
    return;
  }
  detach((QSqlRecord *)param_1);
  iVar1 = FUN_00021fa8(*(undefined4 *)param_1);
  QSqlField::setValue((QSqlField *)((int)param_2 * 0x18 + iVar1),in_r2);
  return;
}
