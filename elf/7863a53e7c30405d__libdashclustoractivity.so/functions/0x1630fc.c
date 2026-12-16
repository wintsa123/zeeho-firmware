// 功能：构造 DeviceListModel 对象。
// 名称：DeviceListModel
// 地址：0x1630fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::DeviceListModel(QObject*) */

DeviceListModel * __thiscall
DeviceListModel::DeviceListModel(DeviceListModel *this,QObject *param_1)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212fa24;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  return this;
}
