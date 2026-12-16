// 功能：通过表中偏移 0x34 处的函数指针转发调用。
// 名称：bindValue
// 地址：0x1e79a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::bindValue(QString const&, QVariant const&, QFlags<QSql::ParamTypeFlag>) */

void QSqlQuery::bindValue(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e7aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*param_1 + 4) + 0x34))();
  return;
}
