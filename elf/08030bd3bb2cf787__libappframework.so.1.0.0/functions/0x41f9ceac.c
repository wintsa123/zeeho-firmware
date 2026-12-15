// 功能：ModuleManagerImpl：启用 Module。
// 名称：enableModule
// 地址：0x41f9ceac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::enableModule(QString&, bool) */

undefined4 __thiscall
spappframework::ModuleManagerImpl::enableModule
          (ModuleManagerImpl *this,QString *param_1,bool param_2)

{
  QMap<QString,QMap<QString,QVariant>> *this_00;
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QVariant *pQVar4;
  Private *pPVar5;
  undefined4 *local_50;
  undefined4 *local_4c;
  int *local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x25f;
  local_38 = "core/modulemanager/modulemanager.cpp";
  local_34 = "virtual int spappframework::ModuleManagerImpl::enableModule(QString&, bool)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"enableModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25f);
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug((QDebug *)local_48);
  this_00 = (QMap<QString,QMap<QString,QVariant>> *)(this + 8);
  iVar2 = QMapData<QString,QMap<QString,QVariant>>::findNode
                    (*(QMapData<QString,QMap<QString,QVariant>> **)this_00,param_1);
  if (iVar2 == 0) {
    local_50 = &QMapDataBase::shared_null;
    QString::QString((QString *)local_48,"PlunginName");
    local_4c = &QArrayData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QString *)&local_4c);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_50,(QString *)local_48,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)&local_4c);
    QString::~QString((QString *)local_48);
    QString::QString((QString *)local_48,"DependModules");
    local_4c = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_4c);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_50,(QString *)local_48,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_4c);
    QString::~QString((QString *)local_48);
    QString::QString((QString *)local_48,"DependServices");
    local_4c = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_4c);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_50,(QString *)local_48,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_4c);
    QString::~QString((QString *)local_48);
    QString::QString((QString *)local_48,"ModuleOnOff");
    QVariant::QVariant((QVariant *)&local_40,true);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_50,(QString *)local_48,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)local_48);
    QMap<QString,QMap<QString,QVariant>>::insert((QString *)this_00,(QMap *)param_1);
    writeModuleInfo();
    local_40 = 1;
    uStack_3c = 0x281;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::enableModule(QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"enableModule");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x281);
    QDebug::operator<<(pQVar1," not in list");
    QDebug::~QDebug((QDebug *)local_48);
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_50);
  }
  else {
    pQVar3 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,param_1);
    QString::QString((QString *)local_48,"ModuleOnOff");
    pQVar4 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar3);
    QVariant::QVariant((QVariant *)&local_40,true);
    iVar2 = QVariant::cmp(pQVar4);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)local_48);
    if (iVar2 == 0) {
      pQVar3 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,param_1);
      QString::QString((QString *)local_48,"ModuleOnOff");
      pPVar5 = (Private *)QMap<QString,QVariant>::operator[](pQVar3);
      QVariant::QVariant((QVariant *)&local_40,true);
      std::swap<QVariant::Private>(pPVar5,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)local_48);
      writeModuleInfo();
    }
    if (!param_2) {
      loadModuleByName(this,param_1);
      (**(code **)(*(int *)this + 0x30))((QDebug *)local_48,this,param_1);
      if (local_48[0] != (int *)0x0) {
        iVar2 = QtPrivate::QStringList_contains((QList<QString> *)(this + 0x14),param_1,1);
        if (iVar2 == 0) {
          local_40 = 1;
          uStack_3c = 0x274;
          local_38 = "core/modulemanager/modulemanager.cpp";
          local_34 = "virtual int spappframework::ModuleManagerImpl::enableModule(QString&, bool)";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
          QDebug::operator<<(pQVar1,"not in uninit list!");
        }
        else {
          (**(code **)(*local_48[0] + 0x34))();
          moduleStateChanged(this,param_1,1);
          QList<QString>::removeOne((QList<QString> *)(this + 0x14),param_1);
          local_40 = 1;
          uStack_3c = 0x272;
          local_38 = "core/modulemanager/modulemanager.cpp";
          local_34 = "virtual int spappframework::ModuleManagerImpl::enableModule(QString&, bool)";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
          QDebug::operator<<(pQVar1,"initial successful!");
        }
        QDebug::~QDebug((QDebug *)&local_4c);
      }
      QSharedPointer<spappframework::Module>::~QSharedPointer
                ((QSharedPointer<spappframework::Module> *)local_48);
    }
  }
  (**(code **)(*(int *)this + 0x30))((QDebug *)local_48,this,param_1);
  if ((local_48[0] != (int *)0x0) && (!param_2)) {
    iVar2 = QtPrivate::QStringList_contains((QList<QString> *)(this + 0x1c),param_1,1);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_48[0] + 0x38))();
      if (iVar2 == 0) {
        QList<QString>::append((QList<QString> *)(this + 0x1c),param_1);
        moduleStateChanged(this,param_1,2);
        goto LAB_41f9cff4;
      }
      local_40 = 1;
      uStack_3c = 0x28c;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::enableModule(QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x28c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
      QDebug::operator<<(pQVar1,"startupfal");
    }
    else {
      local_40 = 1;
      uStack_3c = 0x28f;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::enableModule(QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ModuleManager]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
      QDebug::operator<<(pQVar1,"already in startModules");
    }
    QDebug::~QDebug((QDebug *)&local_4c);
  }
LAB_41f9cff4:
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_48);
  return 0;
}
