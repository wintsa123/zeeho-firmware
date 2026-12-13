// 功能：ModuleManagerImpl：读取 ModuleInfo。
// 名称：readModuleInfo
// 地址：0x41f9c224
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::readModuleInfo(QList<spappframework::_ModuleInfo>&) */

void __thiscall
spappframework::ModuleManagerImpl::readModuleInfo(ModuleManagerImpl *this,QList *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QDebug *pQVar3;
  QVariant *pQVar4;
  QString aQStack_80 [4];
  undefined4 *local_7c;
  undefined4 *local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
            ((QMapIterator<QString,QMap<QString,QVariant>> *)&local_74,(QMap *)(this + 8));
  local_54 = &QArrayData::shared_null;
  local_50 = &QArrayData::shared_null;
  local_4c = &QListData::shared_null;
  local_48 = &QListData::shared_null;
  while( true ) {
    iVar2 = local_70;
    if (local_70 == local_74 + 8) break;
    local_70 = QMapNodeBase::nextNode();
    local_6c = iVar2;
    QString::operator=((QString *)&local_54,(QString *)(iVar2 + 0xc));
    iVar2 = local_6c;
    QString::QString((QString *)&local_7c,"PlunginName");
    local_60 = 0x80000000;
    local_68[0] = 0;
    iVar2 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(iVar2 + 0x10),(QString *)&local_7c);
    if (iVar2 == 0) {
      pQVar4 = (QVariant *)local_68;
    }
    else {
      pQVar4 = (QVariant *)(iVar2 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar4);
    QVariant::toString();
    puVar1 = local_78;
    local_78 = local_50;
    local_50 = puVar1;
    QString::~QString((QString *)&local_78);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_68);
    QString::~QString((QString *)&local_7c);
    iVar2 = local_6c;
    QString::QString(aQStack_80,"DependModules");
    local_60 = 0x80000000;
    local_68[0] = 0;
    iVar2 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(iVar2 + 0x10),aQStack_80);
    if (iVar2 == 0) {
      pQVar4 = (QVariant *)local_68;
    }
    else {
      pQVar4 = (QVariant *)(iVar2 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar4);
    QVariant::toStringList();
    if (local_4c != local_7c) {
      QList<QString>::QList((QList *)&local_78);
      puVar1 = local_4c;
      local_4c = local_78;
      local_78 = puVar1;
      QList<QString>::~QList((QList<QString> *)&local_78);
    }
    QList<QString>::~QList((QList<QString> *)&local_7c);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_68);
    QString::~QString(aQStack_80);
    iVar2 = local_6c;
    QString::QString(aQStack_80,"DependServices");
    local_60 = 0x80000000;
    local_68[0] = 0;
    iVar2 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(iVar2 + 0x10),aQStack_80);
    if (iVar2 == 0) {
      pQVar4 = (QVariant *)local_68;
    }
    else {
      pQVar4 = (QVariant *)(iVar2 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar4);
    QVariant::toStringList();
    if (local_48 != local_7c) {
      QList<QString>::QList((QList *)&local_78);
      puVar1 = local_48;
      local_48 = local_78;
      local_78 = puVar1;
      QList<QString>::~QList((QList<QString> *)&local_78);
    }
    QList<QString>::~QList((QList<QString> *)&local_7c);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_68);
    QString::~QString(aQStack_80);
    iVar2 = local_6c;
    QString::QString((QString *)&local_78,"ModuleOnOff");
    local_60 = 0x80000000;
    local_68[0] = 0;
    iVar2 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(iVar2 + 0x10),(QString *)&local_78);
    if (iVar2 == 0) {
      pQVar4 = (QVariant *)local_68;
    }
    else {
      pQVar4 = (QVariant *)(iVar2 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar4);
    local_44 = QVariant::toBool();
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_68);
    QString::~QString((QString *)&local_78);
    QList<spappframework::_ModuleInfo>::append
              ((QList<spappframework::_ModuleInfo> *)param_1,(_ModuleInfo *)&local_54);
    local_40 = 1;
    uStack_3c = 0x1ea;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 =
    "virtual void spappframework::ModuleManagerImpl::readModuleInfo(QList<spappframework::_ModuleInfo>&)"
    ;
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_80,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ModuleManager]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_54);
    local_7c = (undefined4 *)QDebug::operator<<(pQVar3,(QString *)&local_50);
    local_7c = (undefined4 *)*local_7c;
    local_7c[3] = local_7c[3] + 1;
    operator<<((QString *)&local_78,(QString *)&local_7c,&local_4c);
    operator<<((QVariant *)local_68,(QString *)&local_78,&local_48);
    QDebug::~QDebug((QDebug *)local_68);
    QDebug::~QDebug((QDebug *)&local_78);
    QDebug::~QDebug((QDebug *)&local_7c);
    QDebug::~QDebug((QDebug *)aQStack_80);
  }
  _ModuleInfo::~_ModuleInfo((_ModuleInfo *)&local_54);
  QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_74);
  return;
}
