// 功能：ComList：初始化 模型。
// 名称：initModel
// 地址：0x41ea38ca
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComList::initModel(QMap<QString, QImage> const&) */

void ComList::initModel(QMap *param_1)

{
  int iVar1;
  ComListModel *this;
  QMap *in_r1;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  this = operator_new(0x14);
  ComListModel::ComListModel(this,(QObject *)param_1);
  *(ComListModel **)(param_1 + 0x18) = this;
  QAbstractItemModel::beginResetModel();
  QMap<QString,QImage>::QMap((QMap<QString,QImage> *)&iStack_2c,in_r1);
  iStack_24 = iStack_2c + 8;
  if (*(int *)(iStack_2c + 0xc) == 0) {
    iStack_28 = iStack_24;
  }
  else {
    iStack_28 = *(int *)(iStack_2c + 0x14);
  }
  uStack_30 = *(undefined4 *)(this + 0xc);
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&uStack_30);
  uStack_30 = *(undefined4 *)(this + 0x10);
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  QList<QImage>::~QList((QList<QImage> *)&uStack_30);
  while (iVar1 = iStack_28, iStack_28 != iStack_2c + 8) {
    iStack_28 = QMapNodeBase::nextNode();
    iStack_24 = iVar1;
    QList<QString>::append((QList<QString> *)(this + 0xc),(QString *)(iVar1 + 0xc));
    QList<QImage>::append((QList<QImage> *)(this + 0x10),(QImage *)(iStack_24 + 0x10));
  }
  ComListModel::updateRowCount
            (this,*(int *)(*(int *)(this + 0xc) + 0xc) - *(int *)(*(int *)(this + 0xc) + 8));
  QAbstractItemModel::endResetModel();
  QMap<QString,QImage>::~QMap((QMap<QString,QImage> *)&iStack_2c);
  return;
}
