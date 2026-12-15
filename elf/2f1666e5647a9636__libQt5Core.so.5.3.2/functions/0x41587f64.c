// 功能：析构 QSortFilterProxyModel 对象。
// 名称：~QSortFilterProxyModel
// 地址：0x41587f64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::~QSortFilterProxyModel() */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::~QSortFilterProxyModel(QSortFilterProxyModel *this)

{
  ~QSortFilterProxyModel(this);
  operator_delete(this);
  return this;
}
