// 功能：构造 PhoneBookListModel 对象。
// 名称：PhoneBookListModel
// 地址：0x1220e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::PhoneBookListModel(QObject*) */

PhoneBookListModel * __thiscall
PhoneBookListModel::PhoneBookListModel(PhoneBookListModel *this,QObject *param_1)

{
  QObject *local_1c [2];

  local_1c[0] = param_1;
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212b9d8;
  *(undefined2 *)(this + 0x24) = 0;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  *(undefined4 **)(this + 0x28) = &QHashData::shared_null;
  QList<QString>::clear();
  QList<QString>::clear();
  local_1c[0] = *(QObject **)(this + 0x14);
  *(undefined4 **)(this + 0x14) = &QListData::shared_null;
  QList<BtPhoneHistoryState>::~QList((QList<BtPhoneHistoryState> *)local_1c);
  *(undefined4 *)(this + 0x20) = 0;
  return this;
}
