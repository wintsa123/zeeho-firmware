// 功能：ComListModel：设置 ListData。
// 名称：setListData
// 地址：0x41ea3804
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::setListData(QMap<QString, QImage> const&) */

void __thiscall ComListModel::setListData(ComListModel *this,QMap *param_1)

{
  int iVar1;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;

  QAbstractItemModel::beginResetModel();
  QMap<QString,QImage>::QMap((QMap<QString,QImage> *)&local_2c,param_1);
  local_24 = local_2c + 8;
  if (*(int *)(local_2c + 0xc) == 0) {
    local_28 = local_24;
  }
  else {
    local_28 = *(int *)(local_2c + 0x14);
  }
  local_30 = *(undefined4 *)(this + 0xc);
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&local_30);
  local_30 = *(undefined4 *)(this + 0x10);
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  QList<QImage>::~QList((QList<QImage> *)&local_30);
  while (iVar1 = local_28, local_28 != local_2c + 8) {
    local_28 = QMapNodeBase::nextNode();
    local_24 = iVar1;
    QList<QString>::append((QList<QString> *)(this + 0xc),(QString *)(iVar1 + 0xc));
    QList<QImage>::append((QList<QImage> *)(this + 0x10),(QImage *)(local_24 + 0x10));
  }
  updateRowCount(this,*(int *)(*(int *)(this + 0xc) + 0xc) - *(int *)(*(int *)(this + 0xc) + 8));
  QAbstractItemModel::endResetModel();
  QMap<QString,QImage>::~QMap((QMap<QString,QImage> *)&local_2c);
  return;
}
