// 功能：PhoneBookListModel：添加 PhoneBookList。
// 名称：addPhoneBookList
// 地址：0x122bcc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::addPhoneBookList(QList<BtPhonebookRecord>) */

void __thiscall
PhoneBookListModel::addPhoneBookList(PhoneBookListModel *this,QList<BtPhonebookRecord> *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  local_38 = &QArrayData::shared_null;
  local_34 = &QArrayData::shared_null;
  QHash<int,int>::clear((QHash<int,int> *)(this + 0x28));
  QAbstractItemModel::beginResetModel();
  for (iVar3 = 0; iVar3 < *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
      iVar3 = iVar3 + 1) {
    QList<BtPhonebookRecord>::operator[](param_2,iVar3);
    QString::clear();
    iVar2 = QList<BtPhonebookRecord>::operator[](param_2,iVar3);
    QString::fromUtf8((QString *)&local_30,(char *)(iVar2 + 0x100),-1);
    puVar1 = local_30;
    local_30 = local_38;
    local_38 = puVar1;
    QString::~QString((QString *)&local_30);
    QString::clear();
    iVar2 = QList<BtPhonebookRecord>::operator[](param_2,iVar3);
    QString::fromUtf8((QString *)local_2c,(char *)(iVar2 + 0x80),-1);
    puVar1 = local_2c[0];
    local_2c[0] = local_34;
    local_34 = puVar1;
    QString::~QString((QString *)local_2c);
    QString::QString((QString *)local_2c,";");
    QString::remove((QString *)&local_34,(QString *)local_2c,1);
    QString::~QString((QString *)local_2c);
    if ((local_34[1] != 0) && (local_38[1] != 0)) {
      QList<QString>::append((QList<QString> *)(this + 8),(QString *)&local_34);
      iVar2 = QList<BtPhonebookRecord>::operator[](param_2,iVar3);
      QList<BtPhoneTelType>::append
                ((QList<BtPhoneTelType> *)(this + 0x18),(BtPhoneTelType *)(iVar2 + 0x124));
      QList<QString>::append((QList<QString> *)(this + 0xc),(QString *)&local_38);
    }
  }
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  QString::~QString((QString *)&local_34);
  QString::~QString((QString *)&local_38);
  return;
}
