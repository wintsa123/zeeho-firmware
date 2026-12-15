// 功能：析构 SetupDevicesModel 对象。
// 名称：~SetupDevicesModel
// 地址：0x41ea07a0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::~SetupDevicesModel() */

SetupDevicesModel * __thiscall SetupDevicesModel::~SetupDevicesModel(SetupDevicesModel *this)

{
  *(undefined ***)this = &PTR_metaObject_41f050e8;
  QPixmap::~QPixmap((QPixmap *)(this + 0x2c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x14));
  QList<QString>::~QList((QList<QString> *)(this + 0x10));
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
