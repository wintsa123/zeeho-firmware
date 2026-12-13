// 功能：ModuleManagerImpl：检查 PluginsInfo。
// 名称：checkPluginsInfo
// 地址：0x41f9c544
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::checkPluginsInfo() */

void __thiscall spappframework::ModuleManagerImpl::checkPluginsInfo(ModuleManagerImpl *this)

{
  QString *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  QVariant *pQVar4;
  int iVar5;
  bool bVar6;
  undefined4 *local_70;
  QMapData<QString,QVariant> *local_6c;
  QString aQStack_68 [4];
  QDebug aQStack_64 [4];
  RefCount *local_60;
  int local_5c;
  int local_58;
  int local_54;
  RefCount *local_50 [2];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
            ((QMapIterator<QString,QMap<QString,QVariant>> *)&local_5c,(QMap *)(this + 8));
  do {
    iVar5 = local_58;
    if (local_58 == local_5c + 8) {
LAB_41f9c86c:
      QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_5c)
      ;
      return;
    }
    local_58 = QMapNodeBase::nextNode();
    local_54 = iVar5;
    QString::QString((QString *)&local_40,"DependModules");
    QString::QString((QString *)&uStack_3c,"DependServices");
    QString::QString((QString *)&local_38,"ModuleOnOff");
    QString::QString((QString *)&local_34,"PlunginName");
    iVar5 = 0;
    local_70 = &QListData::shared_null;
    do {
      QList<QString>::append((QList<QString> *)&local_70,(QString *)&local_40 + iVar5);
      iVar5 = iVar5 + 4;
    } while (iVar5 != 0x10);
    iVar5 = 3;
    do {
      QString::~QString((QString *)&local_40 + iVar5 * 4);
      bVar6 = iVar5 != 0;
      iVar5 = iVar5 + -1;
    } while (bVar6);
    for (iVar5 = 0; iVar5 < (int)(local_70[3] - local_70[2]); iVar5 = iVar5 + 1) {
      QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_6c,(QMap *)(local_54 + 0x10));
      pQVar1 = (QString *)QList<QString>::at((QList<QString> *)&local_70,iVar5);
      iVar2 = QMapData<QString,QVariant>::findNode(local_6c,pQVar1);
      if (iVar2 == 0) {
        local_40 = 1;
        uStack_3c = 0x204;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "void spappframework::ModuleManagerImpl::checkPluginsInfo()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ModuleManager]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"checkPluginsInfo");
        FUN_41f987a4((QString *)&local_60,*(undefined4 *)(local_54 + 0xc),&DAT_41fa73e9);
        QList<QString>::at((QList<QString> *)&local_70,iVar5);
        local_50[0] = local_60;
        QtPrivate::RefCount::ref(local_60);
        QString::append((QString *)local_50);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_50);
        QDebug::operator<<(pQVar3,"not find in mModuleInfos");
        QString::~QString((QString *)local_50);
        QString::~QString((QString *)&local_60);
        QDebug::~QDebug(aQStack_64);
LAB_41f9c6e0:
        QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_6c);
        local_40 = *(undefined4 *)(this + 8);
        *(undefined4 **)(this + 8) = &QMapDataBase::shared_null;
        QMap<QString,QMap<QString,QVariant>>::~QMap
                  ((QMap<QString,QMap<QString,QVariant>> *)&local_40);
        local_40 = 1;
        uStack_3c = 0x214;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "void spappframework::ModuleManagerImpl::checkPluginsInfo()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)local_50,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ModuleManager]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"checkPluginsInfo");
        QDebug::operator<<(pQVar3,"info corruption, clean all module info");
        QDebug::~QDebug((QDebug *)local_50);
        QList<QString>::~QList((QList<QString> *)&local_70);
        goto LAB_41f9c86c;
      }
      pQVar1 = (QString *)QList<QString>::at((QList<QString> *)&local_70,iVar5);
      iVar2 = QString::operator==(pQVar1,"ModuleOnOff");
      if (iVar2 != 0) {
        QString::QString((QString *)&local_60,"ModuleOnOff");
        local_48 = 0x80000000;
        local_50[0] = (RefCount *)0x0;
        iVar2 = QMapData<QString,QVariant>::findNode(local_6c,(QString *)&local_60);
        if (iVar2 == 0) {
          pQVar4 = (QVariant *)local_50;
        }
        else {
          pQVar4 = (QVariant *)(iVar2 + 0x10);
        }
        QVariant::QVariant((QVariant *)&local_40,pQVar4);
        QVariant::toString();
        QVariant::~QVariant((QVariant *)&local_40);
        QVariant::~QVariant((QVariant *)local_50);
        QString::~QString((QString *)&local_60);
        iVar2 = QString::operator!=(aQStack_68,"false");
        if ((iVar2 != 0) && (iVar2 = QString::operator!=(aQStack_68,"true"), iVar2 != 0)) {
          local_40 = 1;
          uStack_3c = 0x20b;
          local_38 = "core/modulemanager/modulemanager.cpp";
          local_34 = "void spappframework::ModuleManagerImpl::checkPluginsInfo()";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ModuleManager]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"checkPluginsInfo");
          FUN_41f987a4((QString *)&local_60,*(undefined4 *)(local_54 + 0xc),&DAT_41fa73e9);
          FUN_41f987a4((QVariant *)local_50,local_60,"ModuleOnOff");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_50);
          QDebug::operator<<(pQVar3," corruption");
          QString::~QString((QString *)local_50);
          QString::~QString((QString *)&local_60);
          QDebug::~QDebug(aQStack_64);
          QString::~QString(aQStack_68);
          goto LAB_41f9c6e0;
        }
        QString::~QString(aQStack_68);
      }
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_6c);
    }
    QList<QString>::~QList((QList<QString> *)&local_70);
  } while( true );
}
