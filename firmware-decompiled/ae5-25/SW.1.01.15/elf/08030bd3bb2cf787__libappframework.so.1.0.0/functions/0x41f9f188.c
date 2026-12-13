// 功能：ActivityManagerImpl：加载 ActivityInstances。
// 名称：loadActivityInstances
// 地址：0x41f9f188
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::loadActivityInstances(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::loadActivityInstances
          (ActivityManagerImpl *this,QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  int local_90;
  QDir aQStack_7c [4];
  RefCount *local_78;
  QString aQStack_74 [4];
  QMap<QString,QVariant> aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  AutoPrint aAStack_64 [8];
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  AutoPrint::AutoPrint(aAStack_64,"[ActivityManagerImpl]","loadActivityInstances");
  QDir::QDir(aQStack_7c,param_1);
  QDir::entryList((QList<QString> *)&local_40,aQStack_7c,2,0xffffffff);
  QList<QString>::QList((QList *)&local_50);
  local_4c = 0;
  local_48 = (undefined4 *)(local_50 + 0x10 + *(int *)(local_50 + 8) * 4);
  local_44 = (undefined4 *)(local_50 + 0x10 + *(int *)(local_50 + 0xc) * 4);
  QList<QString>::~QList((QList<QString> *)&local_40);
  local_90 = 0;
  do {
    if ((local_4c != 0) || (local_48 == local_44)) {
      local_4c = local_4c + 1;
      QList<QString>::~QList((QList<QString> *)&local_50);
      if (local_90 != 0) {
        local_40 = 1;
        uStack_3c = 0x196;
        local_38 = "core/activitymanager/activitymanagerimpl.cpp";
        local_34 =
        "virtual void spappframework::ActivityManagerImpl::loadActivityInstances(const QString&)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"loadActivityInstances");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x196);
        QDebug::operator<<(pQVar2,"update PluginInfo.ActivityInfo");
        QDebug::~QDebug((QDebug *)&local_50);
        writeActivityInfo();
      }
      QDir::~QDir(aQStack_7c);
      AutoPrint::~AutoPrint(aAStack_64);
      return;
    }
    local_78 = (RefCount *)*local_48;
    local_4c = local_4c + 1;
    QtPrivate::RefCount::ref(local_78);
    for (; local_4c != 0; local_4c = local_4c + -1) {
      QDir::absoluteFilePath(aQStack_74);
      QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
                ((QMapIterator<QString,QMap<QString,QVariant>> *)&local_5c,(QMap *)(this + 0x10));
      while (iVar1 = local_58, local_58 != local_5c + 8) {
        local_58 = QMapNodeBase::nextNode();
        iStack_54 = iVar1;
        QMap<QString,QVariant>::QMap(aQStack_70,(QMap *)(iVar1 + 0x10));
        QDir::absoluteFilePath(aQStack_6c);
        QVariant::QVariant((QVariant *)&local_40,aQStack_6c);
        QString::QString(aQStack_68,"PluginName");
        QMap<QString,QVariant>::operator[]((QString *)aQStack_70);
        iVar1 = QVariant::cmp((QVariant *)&local_40);
        QString::~QString(aQStack_68);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString(aQStack_6c);
        if (iVar1 != 0) {
          QString::QString((QString *)&local_40,"ActivityOnOff");
          QMap<QString,QVariant>::operator[]((QString *)aQStack_70);
          iVar1 = QVariant::toBool();
          QString::~QString((QString *)&local_40);
          QMap<QString,QVariant>::~QMap(aQStack_70);
          goto LAB_41f9f2ca;
        }
        QMap<QString,QVariant>::~QMap(aQStack_70);
      }
      iVar1 = 1;
LAB_41f9f2ca:
      local_40 = 1;
      uStack_3c = 0x188;
      local_38 = "core/activitymanager/activitymanagerimpl.cpp";
      local_34 =
      "virtual void spappframework::ActivityManagerImpl::loadActivityInstances(const QString&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_68,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_74);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," isOn:");
      QDebug::operator<<(pQVar2,SUB41(iVar1,0));
      QDebug::~QDebug((QDebug *)aQStack_68);
      if (iVar1 != 0) {
        iVar3 = (**(code **)(*(int *)this + 0x3c))(this,aQStack_74);
        if (iVar3 == 1) {
          local_90 = iVar1;
        }
      }
      QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)&local_5c)
      ;
      QString::~QString(aQStack_74);
    }
    QString::~QString((QString *)&local_78);
    local_48 = local_48 + 1;
  } while( true );
}
