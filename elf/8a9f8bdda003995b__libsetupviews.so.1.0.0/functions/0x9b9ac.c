// 功能：SetupRearFilter：加载 Info。
// 名称：loadInfo
// 地址：0x9b9ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::loadInfo(QString const&, QString const&) */

void __thiscall SetupRearFilter::loadInfo(SetupRearFilter *this,QString *param_1,QString *param_2)

{
  QString *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  bool *pbVar4;
  undefined4 uVar5;
  QList<QString> aQStack_60 [4];
  undefined4 *local_5c;
  QString *local_58;
  undefined4 *local_54;
  QString aQStack_50 [16];
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  pQVar1 = operator_new(0x20);
  *(undefined4 **)pQVar1 = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 4) = &QArrayData::shared_null;
  local_58 = pQVar1;
  local_54 = operator_new(0x10);
  local_54[3] = pQVar1;
  local_54[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<_FilterInfo,QtSharedPointer::NormalDeleter>::
                deleter;
  *local_54 = 1;
  local_54[1] = 1;
  local_40 = *(RefCount **)param_1;
  QtPrivate::RefCount::ref(local_40);
  DataDefault::getDefault(aQStack_50,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  local_5c = &QArrayData::shared_null;
  DataSaveControl::readSettingData((QString *)&local_40,(QVariant *)param_1,aQStack_50);
  QVariant::toStringList();
  QVariant::~QVariant((QVariant *)&local_40);
  QString::~QString((QString *)&local_5c);
  iVar2 = QList<QString>::count(aQStack_60);
  if (iVar2 == 6) {
    QString::operator=(local_58,param_1);
    QString::operator=(local_58 + 4,param_2);
    pQVar1 = (QString *)QList<QString>::at(aQStack_60,0);
    iVar2 = operator==(pQVar1,(QString *)&SetupStrIdConst::setupAFilterLowPass);
    if (iVar2 == 0) {
      pQVar1 = (QString *)QList<QString>::at(aQStack_60,0);
      iVar2 = operator==(pQVar1,(QString *)&SetupStrIdConst::setupAFilterHighPass);
      if (iVar2 == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0;
    }
    *(undefined4 *)(local_58 + 8) = uVar5;
    pQVar1 = (QString *)QList<QString>::at(aQStack_60,1);
    iVar2 = operator==(pQVar1,(QString *)&SetupStrIdConst::setupAFilterLinkwitz);
    pQVar1 = local_58;
    *(uint *)(local_58 + 0xc) = (uint)(iVar2 == 0);
    pbVar4 = (bool *)QList<QString>::at(aQStack_60,2);
    uVar5 = QString::toInt(pbVar4,0);
    *(undefined4 *)(pQVar1 + 0x10) = uVar5;
    pbVar4 = (bool *)QList<QString>::at(aQStack_60,3);
    pQVar1 = local_58;
    uVar5 = QString::toInt(pbVar4,0);
    *(undefined4 *)(pQVar1 + 0x14) = uVar5;
    pbVar4 = (bool *)QList<QString>::at(aQStack_60,4);
    pQVar1 = local_58;
    uVar5 = QString::toInt(pbVar4,0);
    *(undefined4 *)(pQVar1 + 0x1c) = uVar5;
    pbVar4 = (bool *)QList<QString>::at(aQStack_60,5);
    pQVar1 = local_58;
    uVar5 = QString::toInt(pbVar4,0);
    *(undefined4 *)(pQVar1 + 0x18) = uVar5;
    QList<QSharedPointer<_FilterInfo>>::append
              ((QList<QSharedPointer<_FilterInfo>> *)(this + 0x44),(QSharedPointer *)&local_58);
  }
  else {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0x202;
    local_38 = "src/extendedview/setupaudioset.cpp";
    local_34 = "void SetupRearFilter::loadInfo(const QString&, const QString&)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[31m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[1m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"input strlist error.");
    QDebug::operator<<(pQVar3,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_5c);
  }
  QList<QString>::~QList(aQStack_60);
  QVariant::~QVariant((QVariant *)aQStack_50);
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)&local_58);
  return;
}
