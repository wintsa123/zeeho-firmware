// 功能：ActivityManagerImpl：添加 Activity。
// 名称：addActivity
// 地址：0x41fa01e0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::addActivity(QString const&, QPluginLoader*,
   spappframework::Activity*) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::addActivity
          (ActivityManagerImpl *this,QString *param_1,QPluginLoader *param_2,Activity *param_3)

{
  bool bVar1;
  ActivityProperty *pAVar2;
  QObject *pQVar3;
  QDebug *pQVar4;
  int iVar5;
  Private *pPVar6;
  int iVar7;
  QString *pQVar8;
  undefined4 uVar9;
  QString *pQVar10;
  QString *pQVar11;
  QMap<QString,QMap<QString,QVariant>> *this_00;
  QString aQStack_94 [4];
  ActivityProperty *local_90;
  int local_8c;
  QPluginLoader *local_88;
  QObject *local_84;
  Activity *local_80;
  undefined4 *local_7c;
  ActivityProperty *local_78;
  QObject *local_74;
  QVariant aQStack_70 [16];
  undefined4 *local_60 [4];
  QDebug aQStack_50 [16];
  ActivityProperty *local_40;
  int local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (param_3 == (Activity *)0x0) {
    return 0xffffffff;
  }
  local_88 = (QPluginLoader *)0x0;
  local_84 = (QObject *)0x0;
  (**(code **)(*(int *)param_3 + 0x18))
            ((QSharedPointer<spappframework::ActivityProperty> *)&local_78,param_3);
  pQVar3 = local_74;
  pAVar2 = local_78;
  local_74 = local_84;
  local_84 = pQVar3;
  local_78 = (ActivityProperty *)local_88;
  local_88 = (QPluginLoader *)pAVar2;
  QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityProperty> *)&local_78);
  if (local_88 == (QPluginLoader *)0x0) {
    local_40 = (ActivityProperty *)0x1;
    local_3c = 0xf5;
    local_38 = "core/activitymanager/activitymanagerimpl.cpp";
    local_34 =
    "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
    ;
    local_30 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xf5);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,param_1);
    QDebug::operator<<(pQVar4,"property is null");
    uVar9 = 0xffffffff;
    QDebug::~QDebug(aQStack_50);
    goto LAB_41fa02a4;
  }
  ActivityDispInfo::getName();
  iVar5 = QHash<QString,QSharedPointer<spappframework::Activity>>::contains
                    ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(this + 0xc),
                     aQStack_94);
  if (iVar5 == 0) {
    iVar5 = ActivityProperty::getActivityType((ActivityProperty *)local_88);
    if (iVar5 == 1) {
      setDefaultActivity(this,aQStack_94);
    }
    else {
      iVar5 = ActivityProperty::getActivityType((ActivityProperty *)local_88);
      if (iVar5 == 2) {
        setMainActivity(this,aQStack_94);
      }
    }
    (**(code **)(*(int *)local_88 + 0xc))((QVariant *)&local_40);
    QList<QString>::QList((QList *)&local_90);
    if (local_3c != 0) {
      FUN_41f9de40();
    }
    iVar5 = QMapData<QString,QMap<QString,QVariant>>::findNode
                      (*(QMapData<QString,QMap<QString,QVariant>> **)(this + 0x10),aQStack_94);
    pQVar10 = (QString *)(this + 0x10);
    if (iVar5 == 0) {
      local_60[0] = &QMapDataBase::shared_null;
      QString::QString((QString *)aQStack_50,"PluginName");
      QVariant::QVariant((QVariant *)&local_40,param_1);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)aQStack_50,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
      QString::QString((QString *)aQStack_50,"DependModules");
      QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_90);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)aQStack_50,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
      QString::QString((QString *)aQStack_50,"ActivityOnOff");
      QVariant::QVariant((QVariant *)&local_40,true);
      QMap<QString,QVariant>::insert
                ((QMap<QString,QVariant> *)local_60,(QString *)aQStack_50,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
      QMap<QString,QMap<QString,QVariant>>::insert(pQVar10,(QMap *)aQStack_94);
      local_40 = (ActivityProperty *)0x1;
      local_3c = 0x10c;
      local_38 = "core/activitymanager/activitymanagerimpl.cpp";
      local_34 =
      "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
      ;
      local_30 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"activity name:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_94);
      QDebug::operator<<(pQVar4,"add to mActivityInfos!");
      QDebug::~QDebug(aQStack_50);
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)local_60);
LAB_41fa0488:
      uVar9 = 1;
    }
    else {
      pQVar8 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[]
                         ((QMap<QString,QMap<QString,QVariant>> *)pQVar10,aQStack_94);
      QString::QString((QString *)&local_40,"PluginName");
      QMap<QString,QVariant>::operator[](pQVar8);
      QVariant::toString();
      iVar5 = *(int *)(local_8c + 4);
      QString::~QString((QString *)&local_8c);
      QString::~QString((QString *)&local_40);
      if (iVar5 == 0) {
        pQVar8 = (QString *)
                 QMap<QString,QMap<QString,QVariant>>::operator[]
                           ((QMap<QString,QMap<QString,QVariant>> *)pQVar10,aQStack_94);
        QString::QString((QString *)&local_40,"PluginName");
        pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar8);
        QVariant::QVariant(aQStack_70,param_1);
        std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_70);
        QVariant::~QVariant(aQStack_70);
        QString::~QString((QString *)&local_40);
        pQVar10 = (QString *)
                  QMap<QString,QMap<QString,QVariant>>::operator[]
                            ((QMap<QString,QMap<QString,QVariant>> *)pQVar10,aQStack_94);
        QString::QString((QString *)&local_40,"DependModules");
        pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar10);
        QVariant::QVariant((QVariant *)local_60,(QStringList *)&local_90);
        std::swap<QVariant::Private>(pPVar6,(Private *)local_60);
        QVariant::~QVariant((QVariant *)local_60);
        QString::~QString((QString *)&local_40);
        local_40 = (ActivityProperty *)0x1;
        local_3c = 0x111;
        local_38 = "core/activitymanager/activitymanagerimpl.cpp";
        local_34 =
        "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
        ;
        local_30 = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"activity name:");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_94);
        QDebug::operator<<(pQVar4,"update");
        QDebug::~QDebug(aQStack_50);
        goto LAB_41fa0488;
      }
      local_40 = (ActivityProperty *)0x1;
      local_3c = 0x114;
      local_38 = "core/activitymanager/activitymanagerimpl.cpp";
      local_34 =
      "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
      ;
      local_30 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"actvitiy name:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_94);
      QDebug::operator<<(pQVar4,"already in mActivityInfos!");
      uVar9 = 0;
      QDebug::~QDebug(aQStack_50);
    }
    this_00 = (QMap<QString,QMap<QString,QVariant>> *)(this + 0x10);
    pQVar10 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,aQStack_94);
    QString::QString((QString *)aQStack_50,"PluginName");
    QMap<QString,QVariant>::operator[](pQVar10);
    QVariant::toString();
    iVar5 = operator==((QString *)&local_40,param_1);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)aQStack_50);
    if (iVar5 == 0) {
      pQVar10 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,aQStack_94);
      QString::QString((QString *)&local_40,"PluginName");
      pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar10);
      QVariant::QVariant((QVariant *)aQStack_50,param_1);
      std::swap<QVariant::Private>(pPVar6,(Private *)aQStack_50);
      QVariant::~QVariant((QVariant *)aQStack_50);
      QString::~QString((QString *)&local_40);
    }
    pQVar10 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,aQStack_94);
    QString::QString((QString *)aQStack_50,"DependModules");
    QMap<QString,QVariant>::operator[](pQVar10);
    QVariant::toStringList();
    bVar1 = false;
    if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) ==
        *(int *)(local_90 + 0xc) - *(int *)(local_90 + 8)) {
      if (local_40 == local_90) {
LAB_41fa06e0:
        bVar1 = true;
      }
      else {
        pQVar11 = (QString *)(local_40 + *(int *)(local_40 + 0xc) * 4 + 0x10);
        pQVar10 = (QString *)(local_90 + *(int *)(local_90 + 0xc) * 4 + 0x10);
        pQVar8 = (QString *)(local_40 + *(int *)(local_40 + 8) * 4 + 0x10);
        do {
          if (pQVar8 == pQVar11) goto LAB_41fa06e0;
          pQVar11 = pQVar11 + -4;
          pQVar10 = pQVar10 + -4;
          iVar7 = operator==(pQVar11,pQVar10);
        } while (iVar7 != 0);
      }
    }
    QList<QString>::~QList((QList<QString> *)&local_40);
    QString::~QString((QString *)aQStack_50);
    if (bVar1) {
      if (iVar5 == 0) goto LAB_41fa0766;
    }
    else {
      pQVar10 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,aQStack_94);
      QString::QString((QString *)aQStack_50,"DependModules");
      pPVar6 = (Private *)QMap<QString,QVariant>::operator[](pQVar10);
      QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_90);
      std::swap<QVariant::Private>(pPVar6,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_50);
LAB_41fa0766:
      local_40 = (ActivityProperty *)0x1;
      local_3c = 0x121;
      local_38 = "core/activitymanager/activitymanagerimpl.cpp";
      local_34 =
      "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
      ;
      local_30 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
      QDebug::operator<<(pQVar4,"mActivityInfos corruption has occurred, need update");
      uVar9 = 1;
      QDebug::~QDebug(aQStack_50);
    }
    pQVar10 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,aQStack_94);
    QString::QString((QString *)&local_40,"ActivityOnOff");
    QMap<QString,QVariant>::operator[](pQVar10);
    iVar5 = QVariant::toBool();
    QString::~QString((QString *)&local_40);
    if (iVar5 == 0) {
      local_40 = (ActivityProperty *)0x1;
      local_3c = 0x127;
      local_38 = "core/activitymanager/activitymanagerimpl.cpp";
      local_34 =
      "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
      ;
      local_30 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_94);
      QDebug::operator<<(pQVar4,"activity off");
      QDebug::~QDebug(aQStack_50);
      local_3c = (int)local_84;
      local_40 = (ActivityProperty *)local_88;
      local_84 = (QObject *)0x0;
      local_88 = (QPluginLoader *)0x0;
      QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityProperty> *)&local_40);
      unloadPlugin(this,param_2,aQStack_94);
    }
    else {
      local_80 = param_3;
      local_7c = operator_new(0x10);
      local_7c[3] = param_3;
      local_7c[2] = QtSharedPointer::
                    ExternalRefCountWithCustomDeleter<spappframework::Activity,QtSharedPointer::NormalDeleter>
                    ::deleter;
      *local_7c = 1;
      local_7c[1] = 1;
      QHash<QString,QSharedPointer<spappframework::Activity>>::insert
                ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(this + 0xc),aQStack_94,
                 (QSharedPointer *)&local_80);
      local_78 = (ActivityProperty *)param_2;
      if (param_2 == (QPluginLoader *)0x0) {
        local_74 = (QObject *)0x0;
      }
      else {
        local_74 = operator_new(0x10);
        *(QPluginLoader **)(local_74 + 0xc) = param_2;
        *(code **)(local_74 + 8) =
             QtSharedPointer::
             ExternalRefCountWithCustomDeleter<QPluginLoader,QtSharedPointer::NormalDeleter>::
             deleter;
        *(undefined4 *)local_74 = 1;
        *(undefined4 *)(local_74 + 4) = 1;
        QtSharedPointer::ExternalRefCountData::setQObjectShared(local_74,SUB41(param_2,0));
      }
      QMap<QString,QSharedPointer<QPluginLoader>>::insert
                ((QString *)(this + 0x14),(QSharedPointer *)aQStack_94);
      QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_78);
      QSharedPointer<spappframework::Activity>::~QSharedPointer
                ((QSharedPointer<spappframework::Activity> *)&local_80);
    }
    QList<QString>::~QList((QList<QString> *)&local_90);
  }
  else {
    local_40 = (ActivityProperty *)0x1;
    local_3c = 0xfc;
    local_38 = "core/activitymanager/activitymanagerimpl.cpp";
    local_34 =
    "int spappframework::ActivityManagerImpl::addActivity(const QString&, QPluginLoader*, spappframework::Activity*)"
    ;
    local_30 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ActivityManagerImpl]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Already add in mActivityRegHash.");
    QDebug::operator<<(pQVar4,aQStack_94);
    uVar9 = 0xffffffff;
    QDebug::~QDebug(aQStack_50);
  }
  QString::~QString(aQStack_94);
LAB_41fa02a4:
  QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityProperty> *)&local_88);
  return uVar9;
}
