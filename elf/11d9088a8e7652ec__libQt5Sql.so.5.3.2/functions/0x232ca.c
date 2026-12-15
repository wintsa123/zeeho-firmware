// 功能：析构 QSqlResult 对象。
// 名称：~QSqlResult
// 地址：0x232ca
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::~QSqlResult() */

QSqlResult * __thiscall QSqlResult::~QSqlResult(QSqlResult *this)

{
  *(undefined **)this = &DAT_0003c820;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
