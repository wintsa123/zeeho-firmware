// 功能：QSqlResult：添加 BindValue。
// 名称：addBindValue
// 地址：0x2336a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::addBindValue(QVariant const&, QFlags<QSql::ParamTypeFlag>) */

void QSqlResult::addBindValue(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1[1];
  *(undefined4 *)(iVar1 + 0x38) = 0;
  (**(code **)(*param_1 + 0x30))(param_1,*(undefined4 *)(iVar1 + 0x34),param_2,param_3,param_4);
  *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + 1;
  return;
}
