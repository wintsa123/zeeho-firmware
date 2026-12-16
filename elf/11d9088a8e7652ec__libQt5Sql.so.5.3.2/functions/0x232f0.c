// 功能：析构 QSqlResult 对象。
// 名称：~QSqlResult
// 地址：0x232f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::~QSqlResult() */

QSqlResult * __thiscall QSqlResult::~QSqlResult(QSqlResult *this)

{
  ~QSqlResult(this);
  operator_delete(this);
  return this;
}
