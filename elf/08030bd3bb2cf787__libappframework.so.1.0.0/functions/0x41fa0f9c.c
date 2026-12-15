// 功能：ActivityManagerImpl：读取 ActivityInfo。
// 名称：readActivityInfo
// 地址：0x41fa0f9c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::readActivityInfo(QList<spappframework::ActivityInfo_>&) */

void __thiscall
spappframework::ActivityManagerImpl::readActivityInfo(ActivityManagerImpl *this,QList *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QDebug *pQVar3;
  QVariant *pQVar4;
  QString aQStack_7c [4];
  undefined4 *local_78;
  undefined4 *local_74;
  AutoPrint aAStack_70 [8];
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50 [2];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  AutoPrint::AutoPrint(aAStack_70,"[ActivityManagerImpl]","readActivityInfo");
  local_68 = &QArrayData::shared_null;
  local_64 = &QArrayData::shared_null;
  local_60 = &QListData::shared_null;
  QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
            ((QMapIterator<QString,QMap<QString,QVariant>> *)&local_5c,(QMap *)(this + 0x10));
  while (iVar2 = local_58, local_58 != local_5c + 8) {
    local_58 = QMapNodeBase::nextNode();
    local_54 = iVar2;
    QString::operator=((QString *)&local_68,(QString *)(iVar2 + 0xc));
    iVar2 = local_54;
    QString::QString((QString *)&local_78,"PluginName");
    local_48 = 0x80000000;
    local_50[0] = 0;
    iVar2 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(iVar2 + 0x10),(QString *)&local_78);
    if (iVar2 == 0) {
      pQVar4 = (QVariant *)local_50;
    }
    else {
      pQVar4 = (QVariant *)(iVar2 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar4);
    QVariant::toString();
    puVar1 = local_74;
    local_74 = local_64;
    local_64 = puVar1;
    QString::~QString((QString *)&local_74);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_50);
    QString::~QString((QString *)&local_78);
    iVar2 = local_54;
    QString::QString(aQStack_7c,"DependModules");
    local_48 = 0x80000000;
    local_50[0] = 0;
    iVar2 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(iVar2 + 0x10),aQStack_7c);
    if (iVar2 == 0) {
      pQVar4 = (QVariant *)local_50;
    }
    else {
      pQVar4 = (QVariant *)(iVar2 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar4);
    QVariant::toStringList();
    if (local_60 != local_78) {
      QList<QString>::QList((QList *)&local_74);
      puVar1 = local_60;
      local_60 = local_74;
      local_74 = puVar1;
      QList<QString>::~QList((QList<QString> *)&local_74);
    }
    QList<QString>::~QList((QList<QString> *)&local_78);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_50);
    QString::~QString(aQStack_7c);
    QList<spappframework::ActivityInfo_>::append
              ((QList<spappframework::ActivityInfo_> *)param_1,(ActivityInfo_ *)&local_68);
    local_40 = 1;
    uStack_3c = 0x267;
    local_38 = "core/activitymanager/activitymanagerimpl.cpp";
    local_34 =
    "virtual void spappframework::ActivityManagerImpl::readActivityInfo(QList<spappframework::ActivityInfo_>&)"
    ;
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_78,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ActivityManagerImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_68);
    local_74 = (undefined4 *)QDebug::operator<<(pQVar3,(QString *)&local_64);
    local_74 = (undefined4 *)*local_74;
    local_74[3] = local_74[3] + 1;
    operator<<((QVariant *)local_50,(QString *)&local_74,&local_60);
    QDebug::~QDebug((QDebug *)local_50);
    QDebug::~QDebug((QDebug *)&local_74);
    QDebug::~QDebug((QDebug *)&local_78);
  }
  QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_5c);
  ActivityInfo_::~ActivityInfo_((ActivityInfo_ *)&local_68);
  AutoPrint::~AutoPrint(aAStack_70);
  return;
}
