// 功能：SetupEqView：读取 SubValue。
// 名称：readSubValue
// 地址：0x78858
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::readSubValue(int&, int&) */

void __thiscall SetupEqView::readSubValue(SetupEqView *this,int *param_1,int *param_2)

{
  int iVar1;
  bool *pbVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_68;
  undefined4 *puStack_64;
  undefined4 local_60;
  undefined4 *local_5c;
  QString aQStack_58 [8];
  uint local_50;
  undefined4 *local_48 [2];
  uint local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  puVar5 = &QListData::shared_null;
  local_68 = &QListData::shared_null;
  puStack_64 = &QListData::shared_null;
  local_30 = 0x80000000;
  local_38[0] = 0;
  puVar6 = &QArrayData::shared_null;
  local_48[0] = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            (aQStack_58,(QVariant *)&SetupStrIdConst::setupASUBLeftData,(QString *)local_38);
  QString::~QString((QString *)local_48);
  QVariant::~QVariant((QVariant *)local_38);
  local_5c = (undefined4 *)(local_50 & 0x3fffffff);
  if (local_5c == (undefined4 *)0x0) {
    local_48[0] = puVar5;
    FUN_000772e8((QString *)local_38,*(undefined4 *)(this + 0x3c),&local_5c,(QString *)local_48,
                 puVar5,param_2,puVar6);
    QList<int>::operator=((QList<int> *)&local_68,(QList *)local_38);
    QList<int>::~QList((QList<int> *)local_38);
    QList<int>::~QList((QList<int> *)local_48);
  }
  else {
    QtPrivate::QVariantValueHelper<QStringList>::metaType((QString *)local_48);
    for (iVar4 = 0; iVar1 = QList<QString>::count((QList<QString> *)local_48), iVar4 < iVar1;
        iVar4 = iVar4 + 1) {
      pbVar2 = (bool *)QList<QString>::at((QList<QString> *)local_48,iVar4);
      local_38[0] = QString::toInt(pbVar2,0);
      QList<int>::append((QList<int> *)&local_68,(int *)local_38);
    }
    QList<QString>::~QList((QList<QString> *)local_48);
  }
  local_30 = 0x80000000;
  local_38[0] = 0;
  local_5c = puVar6;
  DataSaveControl::readSettingData
            ((QString *)local_48,(QVariant *)&SetupStrIdConst::setupASUBRightData,
             (QString *)local_38);
  QString::~QString((QString *)&local_5c);
  QVariant::~QVariant((QVariant *)local_38);
  if ((local_40 & 0x3fffffff) == 0) {
    local_60 = 1;
    local_5c = puVar5;
    FUN_000772e8((QString *)local_38,*(undefined4 *)(this + 0x3c),&local_60,(QString *)&local_5c);
    QList<int>::operator=((QList<int> *)&puStack_64,(QList *)local_38);
    QList<int>::~QList((QList<int> *)local_38);
    QList<int>::~QList((QList<int> *)&local_5c);
  }
  else {
    QtPrivate::QVariantValueHelper<QStringList>::metaType((QString *)&local_5c);
    for (iVar4 = 0; iVar1 = QList<QString>::count((QList<QString> *)&local_5c), iVar4 < iVar1;
        iVar4 = iVar4 + 1) {
      pbVar2 = (bool *)QList<QString>::at((QList<QString> *)&local_5c,iVar4);
      local_38[0] = QString::toInt(pbVar2,0);
      QList<int>::append((QList<int> *)&puStack_64,(int *)local_38);
    }
    QList<QString>::~QList((QList<QString> *)&local_5c);
  }
  iVar4 = QList<int>::count((QList<int> *)&local_68);
  piVar3 = (int *)QList<int>::at((QList<int> *)&local_68,iVar4 + -1);
  *param_1 = *piVar3;
  iVar4 = QList<int>::count((QList<int> *)&puStack_64);
  piVar3 = (int *)QList<int>::at((QList<int> *)&puStack_64,iVar4 + -1);
  *param_2 = *piVar3;
  *(int *)(this + 0x5c) = *param_1;
  *(int *)(this + 0x60) = *param_2;
  QVariant::~QVariant((QVariant *)local_48);
  QVariant::~QVariant((QVariant *)aQStack_58);
  QList<int>::~QList((QList<int> *)&puStack_64);
  QList<int>::~QList((QList<int> *)&local_68);
  return;
}
