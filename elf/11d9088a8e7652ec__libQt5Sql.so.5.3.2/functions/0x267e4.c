// 功能：析构 QSqlTableModel 对象。
// 名称：~QSqlTableModel
// 地址：0x267e4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::~QSqlTableModel() */

QSqlTableModel * __thiscall QSqlTableModel::~QSqlTableModel(QSqlTableModel *this)

{
  ~QSqlTableModel(this);
  operator_delete(this);
  return this;
}
