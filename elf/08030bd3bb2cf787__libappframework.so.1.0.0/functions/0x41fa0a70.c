// 功能：ActivityManagerImpl：加载 ActivityInstance。
// 名称：loadActivityInstance
// 地址：0x41fa0a70
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::loadActivityInstance(QString const&) */

int __thiscall
spappframework::ActivityManagerImpl::loadActivityInstance
          (ActivityManagerImpl *this,QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QPluginLoader *this_00;
  Activity *pAVar3;
  QDebug aQStack_5c [4];
  QString aQStack_58 [4];
  AutoPrint aAStack_54 [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  AutoPrint::AutoPrint(aAStack_54,"[ActivityManagerImpl]","loadActivityInstance");
  iVar1 = QFile::exists(param_1);
  if (iVar1 == 0) {
    local_3c = 1;
    uStack_38 = 0x14c;
    local_34 = "core/activitymanager/activitymanagerimpl.cpp";
    local_30 =
    "virtual int spappframework::ActivityManagerImpl::loadActivityInstance(const QString&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x14c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"isn\'t exists");
    iVar1 = -2;
    QDebug::~QDebug((QDebug *)&local_44);
  }
  else {
    local_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_40 = 0;
    this_00 = operator_new(0x10);
    QPluginLoader::QPluginLoader(this_00,param_1,(QObject *)0x0);
    iVar1 = QPluginLoader::instance();
    if (iVar1 == 0) {
      local_3c = 1;
      uStack_38 = 0x158;
      local_34 = "core/activitymanager/activitymanagerimpl.cpp";
      local_30 =
      "virtual int spappframework::ActivityManagerImpl::loadActivityInstance(const QString&)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x158);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Plugin Name:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QPluginLoader::errorString();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_58);
      QDebug::operator<<(pQVar2,"load fail\n");
      QString::~QString(aQStack_58);
      QDebug::~QDebug(aQStack_5c);
      unloadPlugin(this,this_00,param_1);
      iVar1 = -1;
    }
    else {
      pAVar3 = (Activity *)__dynamic_cast(iVar1,&QObject::typeinfo,&Activity::typeinfo,0xfffffffe);
      iVar1 = addActivity(this,param_1,this_00,pAVar3);
      if (iVar1 < 0) {
        unloadPlugin(this,this_00,param_1);
      }
    }
    QSharedPointer<spappframework::ActivityInfo_>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityInfo_> *)&local_44);
    QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityProperty> *)&local_4c);
  }
  AutoPrint::~AutoPrint(aAStack_54);
  return iVar1;
}
