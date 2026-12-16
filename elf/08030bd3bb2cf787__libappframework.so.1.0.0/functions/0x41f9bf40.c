// 功能：ModuleManagerImpl：加载 Modules。
// 名称：loadModules
// 地址：0x41f9bf40
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::loadModules(QString const&) */

void __thiscall
spappframework::ModuleManagerImpl::loadModules(ModuleManagerImpl *this,QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  code *pcVar4;
  int local_7c;
  QDir aQStack_70 [4];
  RefCount *local_6c;
  QMap<QString,QVariant> aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  int local_5c;
  int local_58;
  int iStack_54;
  QStringList aQStack_50 [4];
  int local_4c;
  undefined4 *local_48;
  undefined4 *puStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QDir::QDir(aQStack_70,param_1);
  QDir::entryList((QList<QString> *)&local_40,aQStack_70,2,0xffffffff);
  QForeachContainer<QStringList>::QForeachContainer(aQStack_50);
  QList<QString>::~QList((QList<QString> *)&local_40);
  local_7c = 0;
  do {
    if ((local_4c != 0) || (local_48 == puStack_44)) {
      local_4c = local_4c + 1;
      QList<QString>::~QList((QList<QString> *)aQStack_50);
      if (local_7c != 0) {
        local_40 = 1;
        uStack_3c = 0x1d4;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "virtual void spappframework::ModuleManagerImpl::loadModules(const QString&)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"loadModules");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1d4);
        QDebug::operator<<(pQVar2,"update PluginInfo.ModuleInfo");
        QDebug::~QDebug((QDebug *)aQStack_50);
        writeModuleInfo();
      }
      QDir::~QDir(aQStack_70);
      return;
    }
    local_6c = (RefCount *)*local_48;
    local_4c = local_4c + 1;
    QtPrivate::RefCount::ref(local_6c);
    for (; local_4c != 0; local_4c = local_4c + -1) {
      QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
                ((QMapIterator<QString,QMap<QString,QVariant>> *)&local_5c,(QMap *)(this + 8));
      while (iVar1 = local_58, local_58 != local_5c + 8) {
        local_58 = QMapNodeBase::nextNode();
        iStack_54 = iVar1;
        QMap<QString,QVariant>::QMap(aQStack_68,(QMap *)(iVar1 + 0x10));
        QDir::absoluteFilePath(aQStack_64);
        QVariant::QVariant((QVariant *)&local_40,aQStack_64);
        QString::QString(aQStack_60,"PlunginName");
        QMap<QString,QVariant>::operator[]((QString *)aQStack_68);
        iVar1 = QVariant::cmp((QVariant *)&local_40);
        QString::~QString(aQStack_60);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString(aQStack_64);
        if (iVar1 != 0) {
          QString::QString((QString *)&local_40,"ModuleOnOff");
          QMap<QString,QVariant>::operator[]((QString *)aQStack_68);
          iVar1 = QVariant::toBool();
          QString::~QString((QString *)&local_40);
          QMap<QString,QVariant>::~QMap(aQStack_68);
          goto LAB_41f9c048;
        }
        QMap<QString,QVariant>::~QMap(aQStack_68);
      }
      iVar1 = 1;
LAB_41f9c048:
      local_40 = 1;
      uStack_3c = 0x1c3;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "virtual void spappframework::ModuleManagerImpl::loadModules(const QString&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_64,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
      QDir::absoluteFilePath(aQStack_60);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_60);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," isOn:");
      QDebug::operator<<(pQVar2,SUB41(iVar1,0));
      QString::~QString(aQStack_60);
      QDebug::~QDebug((QDebug *)aQStack_64);
      if (iVar1 != 0) {
        pcVar4 = *(code **)(*(int *)this + 0x34);
        QDir::absoluteFilePath((QString *)&local_40);
        iVar3 = (*pcVar4)(this,(QList<QString> *)&local_40,0);
        QString::~QString((QString *)&local_40);
        if ((-1 < iVar3) && (iVar3 == 1)) {
          local_7c = iVar1;
        }
      }
      QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_5c)
      ;
    }
    QString::~QString((QString *)&local_6c);
    local_48 = local_48 + 1;
  } while( true );
}
