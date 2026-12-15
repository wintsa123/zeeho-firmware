// 功能：ModuleManagerImpl：禁用 Module。
// 名称：disableModule
// 地址：0x41f9d438
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::disableModule(QString&, bool) */

undefined4 __thiscall
spappframework::ModuleManagerImpl::disableModule
          (ModuleManagerImpl *this,QString *param_1,bool param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QVariant *pQVar4;
  Private *pPVar5;
  QMap<QString,QMap<QString,QVariant>> *this_00;
  undefined4 *local_54;
  undefined4 *local_50;
  QDebug aQStack_4c [4];
  int *local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = (int *)0x1;
  local_3c = 0x298;
  local_38 = "core/modulemanager/modulemanager.cpp";
  local_34 = "virtual int spappframework::ModuleManagerImpl::disableModule(QString&, bool)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"disableModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x298);
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug((QDebug *)&local_48);
  (**(code **)(*(int *)this + 0x30))((QDebug *)&local_48,this,param_1);
  if ((local_48 != (int *)0x0) && (!param_2)) {
    iVar2 = QtPrivate::QStringList_contains((QList<QString> *)(this + 0x1c),param_1,1);
    if (iVar2 == 0) {
      local_40 = (int *)0x1;
      local_3c = 0x2a1;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::disableModule(QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
      QDebug::operator<<(pQVar1,"not in startModules");
      QDebug::~QDebug(aQStack_4c);
    }
    else {
      (**(code **)(*local_48 + 0x3c))();
      QList<QString>::removeOne((QList<QString> *)(this + 0x1c),param_1);
      moduleStateChanged(this,param_1,0);
    }
  }
  iVar2 = QMapData<QString,QMap<QString,QVariant>>::findNode
                    (*(QMapData<QString,QMap<QString,QVariant>> **)(this + 8),param_1);
  this_00 = (QMap<QString,QMap<QString,QVariant>> *)(this + 8);
  if (iVar2 == 0) {
    local_54 = &QMapDataBase::shared_null;
    QString::QString((QString *)aQStack_4c,"PlunginName");
    local_50 = &QArrayData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QString *)&local_50);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_54,(QString *)aQStack_4c,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)&local_50);
    QString::~QString((QString *)aQStack_4c);
    QString::QString((QString *)aQStack_4c,"DependModules");
    local_50 = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_50);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_54,(QString *)aQStack_4c,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_50);
    QString::~QString((QString *)aQStack_4c);
    QString::QString((QString *)aQStack_4c,"DependServices");
    local_50 = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_50);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_54,(QString *)aQStack_4c,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_50);
    QString::~QString((QString *)aQStack_4c);
    QString::QString((QString *)aQStack_4c,"ModuleOnOff");
    QVariant::QVariant((QVariant *)&local_40,false);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_54,(QString *)aQStack_4c,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)aQStack_4c);
    QMap<QString,QMap<QString,QVariant>>::insert((QString *)this_00,(QMap *)param_1);
    writeModuleInfo();
    local_40 = (int *)0x1;
    local_3c = 0x2b3;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::disableModule(QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"disableModule");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2b3);
    QDebug::operator<<(pQVar1," not in list");
    QDebug::~QDebug(aQStack_4c);
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_54);
  }
  else {
    pQVar3 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,param_1);
    QString::QString((QString *)aQStack_4c,"ModuleOnOff");
    pQVar4 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar3);
    QVariant::QVariant((QVariant *)&local_40,false);
    iVar2 = QVariant::cmp(pQVar4);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)aQStack_4c);
    if (iVar2 == 0) {
      pQVar3 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,param_1);
      QString::QString((QString *)aQStack_4c,"ModuleOnOff");
      pPVar5 = (Private *)QMap<QString,QVariant>::operator[](pQVar3);
      QVariant::QVariant((QVariant *)&local_40,false);
      std::swap<QVariant::Private>(pPVar5,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_4c);
      writeModuleInfo();
    }
  }
  local_3c = local_44;
  local_40 = local_48;
  local_44 = 0;
  local_48 = (int *)0x0;
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_40);
  unloadModuleByName(this,param_1);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_48);
  return 0;
}
