// 功能：构造 ComDeviceModel 对象。
// 名称：ComDeviceModel
// 地址：0x41e9f2b4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::ComDeviceModel(ComDeviceSelect::ComDeviceType, QObject*) */

ComDeviceModel * __thiscall
ComDeviceModel::ComDeviceModel(ComDeviceModel *this,undefined4 param_2,QObject *param_3)

{
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_3);
  *(undefined ***)this = &PTR_metaObject_41f04f30;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = param_2;
  return this;
}
