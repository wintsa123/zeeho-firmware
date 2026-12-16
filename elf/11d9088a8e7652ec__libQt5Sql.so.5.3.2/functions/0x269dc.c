// 功能：实现 revertRow：处理相关业务逻辑；调用 QSqlTableModel::revertRow，根据条件分支处理，返回处理结果。
// 名称：revertRow
// 地址：0x269dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::revertRow(int) */

void __thiscall QSqlTableModel::revertRow(QSqlTableModel *this,int param_1)

{
  if (param_1 < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000269e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0xc))();
  return;
}
