// 功能：实现 sort：复制、移动或整理数据；调用 QSqlTableModel::sort，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0xcc 处的函数指针间接调用。
// 名称：sort
// 地址：0x26a18
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::sort(int, Qt::SortOrder) */

void QSqlTableModel::sort(int *param_1)

{
  (**(code **)(*param_1 + 0xcc))();
                    /* WARNING: Could not recover jumptable at 0x00026a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xd8))(param_1);
  return;
}
