// 功能：析构 QSqlCachedResult 对象。
// 名称：~QSqlCachedResult
// 地址：0x24f34
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::~QSqlCachedResult() */

QSqlCachedResult * __thiscall QSqlCachedResult::~QSqlCachedResult(QSqlCachedResult *this)

{
  ~QSqlCachedResult(this);
  operator_delete(this);
  return this;
}
