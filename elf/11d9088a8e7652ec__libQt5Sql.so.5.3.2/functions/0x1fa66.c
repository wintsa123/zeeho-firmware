// 功能：实现 rollback：处理相关业务逻辑；调用 QSqlDatabase::rollback，根据条件分支处理，返回处理结果。
// 名称：rollback
// 地址：0x1fa66
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::rollback() */

void __thiscall QSqlDatabase::rollback(QSqlDatabase *this)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(*(int *)this + 8) + 0x5c))(*(int **)(*(int *)this + 8),0);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fa84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 8) + 0x3c))();
  return;
}
