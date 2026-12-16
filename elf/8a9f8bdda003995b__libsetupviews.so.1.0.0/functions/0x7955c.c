// 功能：SetupEqView：读取 EqSetting。
// 名称：readEqSetting
// 地址：0x7955c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::readEqSetting() */

SetupEqView * __thiscall SetupEqView::readEqSetting(SetupEqView *this)

{
  int iVar1;
  bool *pbVar2;
  int *piVar3;
  int iVar4;
  QList<QString> aQStack_58 [4];
  QDebug aQStack_54 [4];
  int local_50;
  undefined4 *local_4c;
  QString aQStack_48 [8];
  uint local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  *(undefined4 **)this = &QListData::shared_null;
  local_30 = (char *)0x80000000;
  local_38 = 0;
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            (aQStack_48,(QVariant *)&SetupStrIdConst::setupAEQCustom,(QString *)&local_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant((QVariant *)&local_38);
  if ((local_40 & 0x3fffffff) == 0) {
    local_38 = 1;
    uStack_34 = 0x22f;
    local_30 = "src/extendedview/setupeq.cpp";
    local_2c = "QList<int> SetupEqView::readEqSetting()";
    local_28 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_4c,"[Err]readEqSetting,set default to 0");
    QDebug::~QDebug((QDebug *)&local_4c);
    iVar4 = 0x10;
    do {
      local_38 = 0;
      QList<int>::append((QList<int> *)this,(int *)&local_38);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    QtPrivate::QVariantValueHelper<QStringList>::metaType(aQStack_58);
    for (iVar4 = 0; iVar1 = QList<QString>::count(aQStack_58), iVar4 < iVar1; iVar4 = iVar4 + 1) {
      pbVar2 = (bool *)QList<QString>::at(aQStack_58,iVar4);
      local_38 = QString::toInt(pbVar2,0);
      QList<int>::append((QList<int> *)this,(int *)&local_38);
    }
    local_38 = 1;
    uStack_34 = 0x22d;
    local_30 = "src/extendedview/setupeq.cpp";
    local_2c = "QList<int> SetupEqView::readEqSetting()";
    local_28 = "default";
    QMessageLogger::debug();
    piVar3 = (int *)QDebug::operator<<(aQStack_54,"readEqSetting:");
    local_50 = *piVar3;
    *(int *)(local_50 + 0xc) = *(int *)(local_50 + 0xc) + 1;
    ::operator<<((QString *)&local_4c,(QDebug *)&local_50,this);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QList<QString>::~QList(aQStack_58);
  }
  QVariant::~QVariant((QVariant *)aQStack_48);
  return this;
}
