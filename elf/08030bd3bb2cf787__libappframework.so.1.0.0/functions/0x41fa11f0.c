// 功能：ActivityManagerImpl：检查 PluginsInfo。
// 名称：checkPluginsInfo
// 地址：0x41fa11f0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::checkPluginsInfo() */

void __thiscall spappframework::ActivityManagerImpl::checkPluginsInfo(ActivityManagerImpl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QVariant *pQVar3;
  int iVar4;
  int local_70;
  QMapData<QString,QVariant> *local_6c;
  QString aQStack_68 [4];
  QDebug aQStack_64 [4];
  RefCount *local_60;
  int local_5c;
  int local_58;
  int local_54;
  QString *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
            ((QMapIterator<QString,QMap<QString,QVariant>> *)&local_5c,(QMap *)(this + 0x10));
  do {
    iVar4 = local_58;
    if (local_58 == local_5c + 8) {
LAB_41fa1526:
      QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_5c)
      ;
      return;
    }
    local_58 = QMapNodeBase::nextNode();
    local_54 = iVar4;
    QString::QString((QString *)&local_40,"ActivityOnOff");
    QString::QString((QString *)&uStack_3c,"DependModules");
    QString::QString((QString *)&local_38,"PluginName");
    local_4c = 3;
    local_50 = (QString *)&local_40;
    QList<QString>::QList((QList<QString> *)&local_70,(QString *)&local_40,3);
    QString::~QString((QString *)&local_38);
    QString::~QString((QString *)&uStack_3c);
    QString::~QString((QString *)&local_40);
    for (iVar4 = 0; iVar4 < *(int *)(local_70 + 0xc) - *(int *)(local_70 + 8); iVar4 = iVar4 + 1) {
      QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_6c,(QMap *)(local_54 + 0x10));
      iVar1 = QMapData<QString,QVariant>::findNode
                        (local_6c,(QString *)
                                  (local_70 + 0x10 + (*(int *)(local_70 + 8) + iVar4) * 4));
      if (iVar1 == 0) {
        local_40 = 1;
        uStack_3c = 0x281;
        local_38 = "core/activitymanager/activitymanagerimpl.cpp";
        local_34 = "void spappframework::ActivityManagerImpl::checkPluginsInfo()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"checkPluginsInfo");
        FUN_41f9dbec((QString *)&local_60,*(undefined4 *)(local_54 + 0xc),&DAT_41fa73e9);
        local_50 = (QString *)local_60;
        QtPrivate::RefCount::ref(local_60);
        QString::append((QString *)&local_50);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
        QDebug::operator<<(pQVar2,"not find in mActivityInfos");
        QString::~QString((QString *)&local_50);
        QString::~QString((QString *)&local_60);
        QDebug::~QDebug(aQStack_64);
LAB_41fa138e:
        QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_6c);
        local_40 = *(undefined4 *)(this + 0x10);
        *(undefined4 **)(this + 0x10) = &QMapDataBase::shared_null;
        QMap<QString,QMap<QString,QVariant>>::~QMap
                  ((QMap<QString,QMap<QString,QVariant>> *)&local_40);
        local_40 = 1;
        uStack_3c = 0x291;
        local_38 = "core/activitymanager/activitymanagerimpl.cpp";
        local_34 = "void spappframework::ActivityManagerImpl::checkPluginsInfo()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"checkPluginsInfo");
        QDebug::operator<<(pQVar2,"info corruption, clean all activity info");
        QDebug::~QDebug((QDebug *)&local_50);
        QList<QString>::~QList((QList<QString> *)&local_70);
        goto LAB_41fa1526;
      }
      iVar1 = *(int *)(local_70 + (*(int *)(local_70 + 8) + iVar4) * 4 + 0x10);
      iVar1 = QString::compare_helper
                        (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"ActivityOnOff",
                         0xffffffff,1);
      if (iVar1 == 0) {
        QString::QString((QString *)&local_60,"ActivityOnOff");
        local_48 = 0x80000000;
        local_50 = (QString *)0x0;
        iVar1 = QMapData<QString,QVariant>::findNode(local_6c,(QString *)&local_60);
        if (iVar1 == 0) {
          pQVar3 = (QVariant *)&local_50;
        }
        else {
          pQVar3 = (QVariant *)(iVar1 + 0x10);
        }
        QVariant::QVariant((QVariant *)&local_40,pQVar3);
        QVariant::toString();
        QVariant::~QVariant((QVariant *)&local_40);
        QVariant::~QVariant((QVariant *)&local_50);
        QString::~QString((QString *)&local_60);
        iVar1 = QString::operator!=(aQStack_68,"false");
        if ((iVar1 != 0) && (iVar1 = QString::operator!=(aQStack_68,"true"), iVar1 != 0)) {
          local_40 = 1;
          uStack_3c = 0x288;
          local_38 = "core/activitymanager/activitymanagerimpl.cpp";
          local_34 = "void spappframework::ActivityManagerImpl::checkPluginsInfo()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"checkPluginsInfo");
          FUN_41f9dbec((QString *)&local_60,*(undefined4 *)(local_54 + 0xc),&DAT_41fa73e9);
          FUN_41f9dbec((QString *)&local_50,local_60,"ActivityOnOff");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_50);
          QDebug::operator<<(pQVar2," corruption");
          QString::~QString((QString *)&local_50);
          QString::~QString((QString *)&local_60);
          QDebug::~QDebug(aQStack_64);
          QString::~QString(aQStack_68);
          goto LAB_41fa138e;
        }
        QString::~QString(aQStack_68);
      }
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_6c);
    }
    QList<QString>::~QList((QList<QString> *)&local_70);
  } while( true );
}
