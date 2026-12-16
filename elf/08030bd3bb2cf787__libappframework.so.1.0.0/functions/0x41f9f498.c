// 功能：ActivityManagerImpl：加载 ActivityInstanceByName。
// 名称：loadActivityInstanceByName
// 地址：0x41f9f498
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::loadActivityInstanceByName(QString const&) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::loadActivityInstanceByName
          (ActivityManagerImpl *this,QString *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  QVariant *pQVar4;
  undefined4 uVar5;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x19e;
  local_30 = "core/activitymanager/activitymanagerimpl.cpp";
  local_2c = "int spappframework::ActivityManagerImpl::loadActivityInstanceByName(const QString&)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"loadActivityInstanceByName");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19e);
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_3c);
  iVar2 = QHash<QString,QSharedPointer<spappframework::Activity>>::contains
                    ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(this + 0xc),param_1
                    );
  if (iVar2 == 0) {
    pQVar3 = (QString *)
             QMap<QString,QMap<QString,QVariant>>::operator[]
                       ((QMap<QString,QMap<QString,QVariant>> *)(this + 0x10),param_1);
    QString::QString((QString *)aQStack_3c,"ActivityOnOff");
    pQVar4 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar3);
    QVariant::QVariant((QVariant *)&local_38,false);
    iVar2 = QVariant::cmp(pQVar4);
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString((QString *)aQStack_3c);
    if (iVar2 == 0) {
      pQVar3 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[]
                         ((QMap<QString,QMap<QString,QVariant>> *)(this + 0x10),param_1);
      QString::QString((QString *)&local_38,"PluginName");
      QMap<QString,QVariant>::operator[](pQVar3);
      QVariant::toString();
      QString::~QString((QString *)&local_38);
      uVar5 = (**(code **)(*(int *)this + 0x3c))(this,aQStack_3c);
      QString::~QString((QString *)aQStack_3c);
    }
    else {
      local_38 = 1;
      uStack_34 = 0x1a6;
      local_30 = "core/activitymanager/activitymanagerimpl.cpp";
      local_2c =
      "int spappframework::ActivityManagerImpl::loadActivityInstanceByName(const QString&)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1a6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
      QDebug::operator<<(pQVar1,"activityonoff is false");
      uVar5 = 0xffffffff;
      QDebug::~QDebug(aQStack_3c);
    }
  }
  else {
    local_38 = 1;
    uStack_34 = 0x1a1;
    local_30 = "core/activitymanager/activitymanagerimpl.cpp";
    local_2c = "int spappframework::ActivityManagerImpl::loadActivityInstanceByName(const QString&)"
    ;
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1a1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,"already load");
    uVar5 = 0;
    QDebug::~QDebug(aQStack_3c);
  }
  return uVar5;
}
