// 功能：析构 QSqlQueryModel 对象。
// 名称：~QSqlQueryModel
// 地址：0x25254
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::~QSqlQueryModel() */

QSqlQueryModel * __thiscall QSqlQueryModel::~QSqlQueryModel(QSqlQueryModel *this)

{
  *(undefined ***)this = &PTR_metaObject_0003cbbc;
  QAbstractTableModel::~QAbstractTableModel((QAbstractTableModel *)this);
  return this;
}
