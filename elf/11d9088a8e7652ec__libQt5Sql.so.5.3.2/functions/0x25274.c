// 功能：析构 QSqlQueryModel 对象。
// 名称：~QSqlQueryModel
// 地址：0x25274
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::~QSqlQueryModel() */

QSqlQueryModel * __thiscall QSqlQueryModel::~QSqlQueryModel(QSqlQueryModel *this)

{
  ~QSqlQueryModel(this);
  operator_delete(this);
  return this;
}
