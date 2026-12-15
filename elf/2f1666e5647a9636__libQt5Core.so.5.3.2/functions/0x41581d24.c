// 功能：析构 QItemSelectionModel 对象。
// 名称：~QItemSelectionModel
// 地址：0x41581d24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::~QItemSelectionModel() */

QItemSelectionModel * __thiscall
QItemSelectionModel::~QItemSelectionModel(QItemSelectionModel *this)

{
  ~QItemSelectionModel(this);
  operator_delete(this);
  return this;
}
