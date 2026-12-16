// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFactoryLoader::metaData、QJsonObject::value、QJsonValue::toObject、QJsonValue::~QJsonValue、FUN_41ad6ade，操作全局量 DAT_41bc9460、DAT_41bc9484，根据条件分支处理，包含循环遍历。
// 名称：FUN_41afa03c
// 地址：0x41afa03c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afa03c(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  Data *pDVar7;
  int iVar8;
  QJsonObject *this;
  int iVar9;
  Data *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  QString aQStack_58 [4];
  undefined *local_54;
  QJsonObject aQStack_50 [8];
  QJsonArray aQStack_48 [8];
  undefined *local_40 [2];
  QString aQStack_38 [20];

  QFactoryLoader::metaData();
  iVar5 = *(int *)(local_64 + 8);
  iVar4 = *(int *)(local_64 + 0xc);
  for (iVar8 = 0; iVar8 < iVar4 - iVar5; iVar8 = iVar8 + 1) {
    local_40[0] = &DAT_41bc9460;
    QJsonObject::value(aQStack_38);
    QJsonValue::toObject();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    FUN_41ad6ade(local_40);
    local_40[0] = &DAT_41bc9484;
    QJsonObject::value(aQStack_38);
    QJsonValue::toArray();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    FUN_41ad6ade(local_40);
    local_54 = &DAT_41bc94a0;
    QJsonObject::value(aQStack_38);
    QJsonValue::toArray();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    FUN_41ad6ade(&local_54);
    QFactoryLoader::instance(param_1);
    piVar1 = (int *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
    iVar2 = QJsonArray::size();
    for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
      if (piVar1 != (int *)0x0) {
        pcVar6 = *(code **)(*piVar1 + 0x30);
        QJsonArray::at((int)aQStack_38);
        local_5c = &QArrayData::shared_null;
        QJsonValue::toString(aQStack_58);
        QString::toLatin1_helper_inplace((QString *)&local_54);
        uVar3 = (*pcVar6)(piVar1,0,(QString *)&local_54);
        FUN_41adc2cc((QString *)&local_54);
        FUN_41ad6ade(aQStack_58);
        FUN_41ad6ade((QString *)&local_5c);
        QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
        if ((uVar3 & param_2) != 0) {
          QJsonArray::at((int)aQStack_38);
          local_60 = &QArrayData::shared_null;
          QJsonValue::toString((QString *)&local_5c);
          QString::toLatin1_helper_inplace(aQStack_58);
          FUN_41afaa68((QString *)&local_54,param_3,aQStack_58);
          FUN_41adc2cc(aQStack_58);
          FUN_41ad6ade((QString *)&local_5c);
          FUN_41ad6ade(&local_60);
          QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
        }
      }
    }
    QJsonArray::~QJsonArray((QJsonArray *)local_40);
    QJsonArray::~QJsonArray(aQStack_48);
    QJsonObject::~QJsonObject(aQStack_50);
  }
  iVar4 = FUN_41ad6ab4();
  if (iVar4 == 0) {
    iVar4 = *(int *)(local_64 + 8);
    pDVar7 = local_64 + *(int *)(local_64 + 0xc) * 4 + 0x10;
    while (local_64 + iVar4 * 4 + 0x10 != pDVar7) {
      pDVar7 = pDVar7 + -4;
      this = *(QJsonObject **)pDVar7;
      if (this != (QJsonObject *)0x0) {
        QJsonObject::~QJsonObject(this);
        operator_delete(this);
      }
    }
    QListData::dispose(local_64);
  }
  return;
}
