// 功能：ModuleManagerImpl：加载 Module。
// 名称：loadModule
// 地址：0x41f9b170
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::loadModule(QString const&, bool) */

uint __thiscall
spappframework::ModuleManagerImpl::loadModule(ModuleManagerImpl *this,QString *param_1,bool param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QPluginLoader *this_00;
  int *piVar3;
  int iVar4;
  QString *pQVar5;
  Private *pPVar6;
  QDebug *pQVar7;
  int iVar8;
  QMap<QString,QMap<QString,QVariant>> *pQVar9;
  uint local_d0;
  int local_c8;
  int local_c0;
  RefCount *local_b8;
  QList aQStack_b4 [4];
  QList aQStack_b0 [4];
  int local_ac;
  int local_a8 [2];
  int *local_a0;
  QObject *local_9c;
  QPluginLoader *local_98;
  QObject *local_94;
  QVariant aQStack_90 [16];
  QVariant aQStack_80 [16];
  QVariant aQStack_70 [16];
  undefined4 *local_60 [4];
  QDebug aQStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar1 = QFile::exists(param_1);
  pQVar7 = aQStack_50;
  if (iVar1 == 0) {
    local_40 = 1;
    local_3c = 0x100;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x100);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"isn\'t exists");
    QDebug::~QDebug(pQVar7);
    return 0xfffffffe;
  }
  this_00 = operator_new(0x10);
  QPluginLoader::QPluginLoader(this_00,param_1,(QObject *)0x0);
  QPluginLoader::setLoadHints(this_00,2);
  piVar3 = (int *)QPluginLoader::instance();
  if (piVar3 == (int *)0x0) {
    local_40 = 1;
    local_3c = 0x10a;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x10a);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QPluginLoader::errorString();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)pQVar7);
    QDebug::operator<<(pQVar2," load fail");
    QString::~QString((QString *)pQVar7);
    pQVar7 = (QDebug *)local_60;
LAB_41f9b2c0:
    QDebug::~QDebug(pQVar7);
    unloadPlugin(this,this_00,param_1);
    return 0xffffffff;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 4))(piVar3,"module/0.1");
  local_40 = 1;
  if (piVar3 == (int *)0x0) {
    local_3c = 0x111;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x111);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"qobject_cast fail");
    goto LAB_41f9b2c0;
  }
  local_3c = 0x116;
  local_38 = "core/modulemanager/modulemanager.cpp";
  local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"module name:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  QDebug::operator<<(pQVar2,"load success!");
  QDebug::~QDebug(pQVar7);
  (**(code **)(*piVar3 + 0x30))((QWeakPointer *)&local_40,piVar3);
  QSharedPointer<spappframework::ModuleProperty>::QSharedPointer<spappframework::ModuleProperty>
            ((QSharedPointer<spappframework::ModuleProperty> *)local_a8,(QWeakPointer *)&local_40);
  QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
            ((QWeakPointer<spappframework::ModuleProperty> *)&local_40);
  if (local_a8[0] == 0) {
    local_40 = 1;
    local_3c = 0x119;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x119);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"property is null)");
    QDebug::~QDebug(pQVar7);
    unloadPlugin(this,this_00,param_1);
    local_d0 = 0xffffffff;
    goto LAB_41f9b4ee;
  }
  ModuleProperty::getName();
  iVar4 = QString::operator==((QString *)&local_b8,(char *)0x0);
  if (iVar4 == 0) {
    iVar4 = QMapData<QString,QSharedPointer<spappframework::Module>>::findNode
                      (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)(this + 0xc),
                       (QString *)&local_b8);
    if (iVar4 != 0) {
      local_40 = 1;
      local_3c = 0x125;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x125);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,"already load");
      goto LAB_41f9b4d2;
    }
    ModuleProperty::getDependName();
    QList<QString>::QList(aQStack_b4);
    QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_40);
    ModuleProperty::getDependServices();
    QList<QString>::QList(aQStack_b0);
    QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_40);
    iVar4 = QMapData<QString,QMap<QString,QVariant>>::findNode
                      (*(QMapData<QString,QMap<QString,QVariant>> **)(this + 8),(QString *)&local_b8
                      );
    if (iVar4 == 0) {
      local_60[0] = &QMapDataBase::shared_null;
      QString::QString((QString *)pQVar7,"PlunginName");
      QVariant::QVariant((QVariant *)&local_40,param_1);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)pQVar7,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)pQVar7);
      QString::QString((QString *)pQVar7,"DependModules");
      QVariant::QVariant((QVariant *)&local_40,(QStringList *)aQStack_b4);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)pQVar7,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)pQVar7);
      QString::QString((QString *)pQVar7,"DependServices");
      QVariant::QVariant((QVariant *)&local_40,(QStringList *)aQStack_b0);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)pQVar7,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
      QString::QString((QString *)aQStack_50,"ModuleOnOff");
      QVariant::QVariant((QVariant *)&local_40,true);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)aQStack_50,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
      QMap<QString,QMap<QString,QVariant>>::insert((QString *)(this + 8),(QMap *)&local_b8);
      local_40 = 1;
      local_3c = 0x133;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"module name:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_b8);
      QDebug::operator<<(pQVar2,"add to mModuleInfo!");
      QDebug::~QDebug(aQStack_50);
      if (param_2) {
        writeModuleInfo();
      }
      local_d0 = (uint)!param_2;
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)local_60);
    }
    else {
      pQVar9 = (QMap<QString,QMap<QString,QVariant>> *)(this + 8);
      pQVar5 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
      QString::QString((QString *)&local_40,"PlunginName");
      QMap<QString,QVariant>::operator[](pQVar5);
      QVariant::toString();
      iVar4 = *(int *)(local_ac + 4);
      QString::~QString((QString *)&local_ac);
      QString::~QString((QString *)&local_40);
      if (iVar4 == 0) {
        pQVar5 = (QString *)
                 QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
        QString::QString((QString *)&local_40,"PlunginName");
        pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar5);
        QVariant::QVariant(aQStack_90,param_1);
        std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_90);
        QVariant::~QVariant(aQStack_90);
        QString::~QString((QString *)&local_40);
        pQVar5 = (QString *)
                 QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
        QString::QString((QString *)&local_40,"DependModules");
        pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar5);
        QVariant::QVariant(aQStack_80,(QStringList *)aQStack_b4);
        std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_80);
        QVariant::~QVariant(aQStack_80);
        QString::~QString((QString *)&local_40);
        pQVar5 = (QString *)
                 QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
        QString::QString((QString *)&local_40,"DependServices");
        pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar5);
        QVariant::QVariant(aQStack_70,(QStringList *)aQStack_b0);
        std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_70);
        QVariant::~QVariant(aQStack_70);
        QString::~QString((QString *)&local_40);
        local_40 = 1;
        local_3c = 0x13d;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)"
        ;
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"module name:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_b8);
        QDebug::operator<<(pQVar2,"update");
        QDebug::~QDebug(aQStack_50);
        if (param_2) {
          writeModuleInfo();
          local_d0 = 0;
        }
        else {
          local_d0 = 1;
        }
      }
      else {
        local_40 = 1;
        local_3c = 0x144;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)"
        ;
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"module name:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_b8);
        QDebug::operator<<(pQVar2,"already in mModuleInfo!");
        QDebug::~QDebug(aQStack_50);
        local_d0 = 0;
      }
    }
    pQVar9 = (QMap<QString,QMap<QString,QVariant>> *)(this + 8);
    pQVar5 = (QString *)
             QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
    QString::QString((QString *)pQVar7,"PlunginName");
    QMap<QString,QVariant>::operator[](pQVar5);
    QVariant::toString();
    iVar4 = operator==((QString *)&local_40,param_1);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)pQVar7);
    if (iVar4 == 0) {
      pQVar5 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
      QString::QString((QString *)&local_40,"PlunginName");
      pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar5);
      QVariant::QVariant((QVariant *)local_60,param_1);
      std::swap<QVariant::Private>(pPVar6,(Private *)local_60);
      QVariant::~QVariant((QVariant *)local_60);
      QString::~QString((QString *)&local_40);
      local_c0 = iVar1;
    }
    else {
      local_c0 = 0;
    }
    pQVar5 = (QString *)
             QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
    QString::QString((QString *)pQVar7,"DependModules");
    QMap<QString,QVariant>::operator[](pQVar5);
    QVariant::toStringList();
    iVar4 = QList<QString>::operator==((QList<QString> *)&local_40,aQStack_b4);
    QList<QString>::~QList((QList<QString> *)&local_40);
    QString::~QString((QString *)aQStack_50);
    if (iVar4 == 0) {
      pQVar5 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
      QString::QString((QString *)&local_40,"DependModules");
      pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar5);
      QVariant::QVariant((QVariant *)aQStack_50,(QStringList *)aQStack_b4);
      std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_50);
      QVariant::~QVariant((QVariant *)aQStack_50);
      QString::~QString((QString *)&local_40);
      local_c0 = iVar1;
    }
    pQVar5 = (QString *)
             QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
    QString::QString((QString *)aQStack_50,"DependServices");
    QMap<QString,QVariant>::operator[](pQVar5);
    QVariant::toStringList();
    iVar1 = QList<QString>::operator==((QList<QString> *)&local_40,aQStack_b0);
    QList<QString>::~QList((QList<QString> *)&local_40);
    QString::~QString((QString *)aQStack_50);
    if (iVar1 == 0) {
      pQVar5 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
      QString::QString((QString *)aQStack_50,"DependServices");
      pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar5);
      QVariant::QVariant((QVariant *)&local_40,(QStringList *)aQStack_b0);
      std::swap<QVariant::Private>(pPVar6,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
LAB_41f9ba8a:
      local_40 = 1;
      local_3c = 0x155;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[ModuleManager]");
      QDebug::operator<<(pQVar7,"mModuleInfos corruption has occurred, need update");
      QDebug::~QDebug(aQStack_50);
      local_d0 = 1;
    }
    else if (local_c0 != 0) goto LAB_41f9ba8a;
    pQVar5 = (QString *)
             QMap<QString,QMap<QString,QVariant>>::operator[](pQVar9,(QString *)&local_b8);
    QString::QString((QString *)&local_40,"ModuleOnOff");
    QMap<QString,QVariant>::operator[](pQVar5);
    iVar1 = QVariant::toBool();
    QString::~QString((QString *)&local_40);
    if (iVar1 == 0) {
      local_40 = 1;
      local_3c = 0x15b;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[ModuleManager]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x15b);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,param_1);
      QDebug::operator<<(pQVar7,"module off");
      QDebug::~QDebug(aQStack_50);
      unloadPlugin(this,this_00,param_1);
    }
    else {
      local_a0 = piVar3;
      local_9c = operator_new(0x10);
      *(int **)(local_9c + 0xc) = piVar3;
      *(code **)(local_9c + 8) =
           QtSharedPointer::
           ExternalRefCountWithCustomDeleter<spappframework::Module,QtSharedPointer::NormalDeleter>
           ::deleter;
      *(undefined4 *)local_9c = 1;
      *(undefined4 *)(local_9c + 4) = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(local_9c,SUB41(piVar3,0));
      local_98 = this_00;
      local_94 = operator_new(0x10);
      *(QPluginLoader **)(local_94 + 0xc) = this_00;
      *(code **)(local_94 + 8) =
           QtSharedPointer::
           ExternalRefCountWithCustomDeleter<QPluginLoader,QtSharedPointer::NormalDeleter>::deleter;
      *(undefined4 *)local_94 = 1;
      *(undefined4 *)(local_94 + 4) = 1;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(local_94,SUB41(this_00,0));
      QMutex::lock();
      QMap<QString,QSharedPointer<spappframework::Module>>::detach
                ((QMap<QString,QSharedPointer<spappframework::Module>> *)(this + 0xc));
      local_c8 = 0;
      iVar1 = *(int *)(*(int *)(this + 0xc) + 0xc);
      iVar4 = *(int *)(this + 0xc) + 8;
      while (iVar8 = iVar1, iVar8 != 0) {
        iVar1 = operator<((QString *)(iVar8 + 0xc),(QString *)&local_b8);
        if (iVar1 == 0) {
          iVar1 = *(int *)(iVar8 + 4);
          local_c8 = iVar8;
        }
        else {
          iVar1 = *(int *)(iVar8 + 8);
        }
        iVar4 = iVar8;
      }
      if ((local_c8 == 0) ||
         (iVar1 = operator<((QString *)&local_b8,(QString *)(local_c8 + 0xc)), iVar1 != 0)) {
        iVar1 = QMapDataBase::createNode
                          (*(int *)(this + 0xc),0x18,(QMapNodeBase *)0x4,SUB41(iVar4,0));
        *(RefCount **)(iVar1 + 0xc) = local_b8;
        QtPrivate::RefCount::ref(local_b8);
        QSharedPointer<spappframework::Module>::QSharedPointer
                  ((QSharedPointer<spappframework::Module> *)(iVar1 + 0x10),
                   (QSharedPointer *)&local_a0);
      }
      else {
        QSharedPointer<spappframework::Module>::operator=
                  ((QSharedPointer<spappframework::Module> *)(local_c8 + 0x10),
                   (QSharedPointer *)&local_a0);
      }
      QMap<QString,QSharedPointer<QPluginLoader>>::insert
                ((QString *)(this + 0x10),(QSharedPointer *)&local_b8);
      QList<QString>::append((QList<QString> *)(this + 0x14),(QString *)&local_b8);
      QMutex::unlock();
      QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_98);
      QSharedPointer<spappframework::Module>::~QSharedPointer
                ((QSharedPointer<spappframework::Module> *)&local_a0);
    }
    QList<QString>::~QList((QList<QString> *)aQStack_b0);
    QList<QString>::~QList((QList<QString> *)aQStack_b4);
  }
  else {
    local_40 = 1;
    local_3c = 0x11f;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "virtual int spappframework::ModuleManagerImpl::loadModule(const QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar7,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x11f);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"property invaild");
LAB_41f9b4d2:
    QDebug::~QDebug(pQVar7);
    unloadPlugin(this,this_00,param_1);
    local_d0 = 0xffffffff;
  }
  QString::~QString((QString *)&local_b8);
LAB_41f9b4ee:
  QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleProperty> *)local_a8);
  return local_d0;
}
