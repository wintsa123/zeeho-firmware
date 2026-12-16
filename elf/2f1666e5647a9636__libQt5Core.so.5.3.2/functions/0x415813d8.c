// 功能：析构 QAbstractProxyModel 对象。
// 名称：~QAbstractProxyModel
// 地址：0x415813d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::~QAbstractProxyModel() */

QAbstractProxyModel * __thiscall
QAbstractProxyModel::~QAbstractProxyModel(QAbstractProxyModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41787760;
  QAbstractItemModel::~QAbstractItemModel((QAbstractItemModel *)this);
  return this;
}
