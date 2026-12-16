// 功能：通过表中偏移 0x6c 处的函数指针转发调用。
// 名称：execBatch
// 地址：0x1e78a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::execBatch(QSqlQuery::BatchExecutionMode) */

void __thiscall QSqlQuery::execBatch(QSqlQuery *this,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001e798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 4) + 0x6c))(*(int **)(*(int *)this + 4),param_2 == 1);
  return;
}
