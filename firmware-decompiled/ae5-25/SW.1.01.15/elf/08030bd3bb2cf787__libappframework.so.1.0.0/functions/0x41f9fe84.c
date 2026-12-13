// 功能：ActivityManagerImpl：禁用 Activity。
// 名称：disableActivity
// 地址：0x41f9fe84
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::disableActivity(QString&, bool) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::disableActivity
          (ActivityManagerImpl *this,QString *param_1,bool param_2)

{
  QMap<QString,QMap<QString,QVariant>> *this_00;
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QVariant *pQVar4;
  Private *pPVar5;
  undefined4 *local_4c;
  undefined4 *local_48;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x1ef;
  local_38 = "core/activitymanager/activitymanagerimpl.cpp";
  local_34 = "virtual int spappframework::ActivityManagerImpl::disableActivity(QString&, bool)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"disableActivity");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ef);
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_44);
  this_00 = (QMap<QString,QMap<QString,QVariant>> *)(this + 0x10);
  iVar2 = QMapData<QString,QMap<QString,QVariant>>::findNode
                    (*(QMapData<QString,QMap<QString,QVariant>> **)this_00,param_1);
  if (iVar2 == 0) {
    local_4c = &QMapDataBase::shared_null;
    QString::QString((QString *)aQStack_44,"PluginName");
    local_48 = &QArrayData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QString *)&local_48);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_4c,(QString *)aQStack_44,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)aQStack_44);
    QString::QString((QString *)aQStack_44,"DependModules");
    local_48 = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_40,(QStringList *)&local_48);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_4c,(QString *)aQStack_44,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QList<QString>::~QList((QList<QString> *)&local_48);
    QString::~QString((QString *)aQStack_44);
    QString::QString((QString *)aQStack_44,"ActivityOnOff");
    QVariant::QVariant((QVariant *)&local_40,false);
    QMap<QString,QVariant>::insert
              ((QMap<QString,QVariant> *)&local_4c,(QString *)aQStack_44,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)aQStack_44);
    QMap<QString,QMap<QString,QVariant>>::insert((QString *)this_00,(QMap *)param_1);
    writeActivityInfo();
    local_40 = 1;
    uStack_3c = 0x204;
    local_38 = "core/activitymanager/activitymanagerimpl.cpp";
    local_34 = "virtual int spappframework::ActivityManagerImpl::disableActivity(QString&, bool)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"disableActivity");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x204);
    QDebug::operator<<(pQVar1," not in list");
    QDebug::~QDebug(aQStack_44);
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_4c);
  }
  else {
    pQVar3 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,param_1);
    QString::QString((QString *)aQStack_44,"ActivityOnOff");
    pQVar4 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar3);
    QVariant::QVariant((QVariant *)&local_40,false);
    iVar2 = QVariant::cmp(pQVar4);
    QVariant::~QVariant((QVariant *)&local_40);
    QString::~QString((QString *)aQStack_44);
    if (iVar2 == 0) {
      pQVar3 = (QString *)QMap<QString,QMap<QString,QVariant>>::operator[](this_00,param_1);
      QString::QString((QString *)aQStack_44,"ActivityOnOff");
      pPVar5 = (Private *)QMap<QString,QVariant>::operator[](pQVar3);
      QVariant::QVariant((QVariant *)&local_40,false);
      std::swap<QVariant::Private>(pPVar5,(Private *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)aQStack_44);
      writeActivityInfo();
    }
    if (!param_2) {
      unloadActivityInstanceByName(this,param_1);
    }
  }
  return 0;
}
