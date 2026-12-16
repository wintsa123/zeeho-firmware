// 功能：按名卸载活动实例：活动存在、模块信息存在且 ActivityOnOff 为 false 时，从活动哈希移除该活动、从加载器映射取出并 unload 插件；ActivityOnOff 为 true 时返回 -1，其余失败记录错误并返回 0。
// 名称：unloadActivityInstanceByName
// 地址：0x41f9f6e4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::unloadActivityInstanceByName(QString const&) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::unloadActivityInstanceByName
          (ActivityManagerImpl *this,QString *param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  QString *pQVar4;
  QVariant *pQVar5;
  undefined4 uVar6;
  QMapNodeBase *pQVar7;
  QDebug aQStack_4c [4];
  AutoPrint aAStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  AutoPrint::AutoPrint(aAStack_48,"[ActivityManagerImpl]","unloadActivityInstanceByName");
  local_38 = 1;
  local_34 = 0x1b1;
  local_30 = "core/activitymanager/activitymanagerimpl.cpp";
  local_2c = "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)"
  ;
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unloadActivityInstanceByName");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b1);
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug((QDebug *)&local_40);
  iVar3 = QHash<QString,QSharedPointer<spappframework::Activity>>::contains
                    ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(this + 0xc),param_1
                    );
  if (iVar3 == 0) {
    local_38 = 1;
    local_34 = 0x1b4;
    local_30 = "core/activitymanager/activitymanagerimpl.cpp";
    local_2c =
    "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"modules not exist");
  }
  else {
    iVar3 = QMapData<QString,QMap<QString,QVariant>>::findNode
                      (*(QMapData<QString,QMap<QString,QVariant>> **)(this + 0x10),param_1);
    if (iVar3 == 0) {
      local_38 = 1;
      local_34 = 0x1b9;
      local_30 = "core/activitymanager/activitymanagerimpl.cpp";
      local_2c =
      "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b9);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,"modulesInfos not exist");
    }
    else {
      pQVar4 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[]
                         ((QMap<QString,QMap<QString,QVariant>> *)(this + 0x10),param_1);
      QString::QString((QString *)&local_40,"ActivityOnOff");
      pQVar5 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar4);
      QVariant::QVariant((QVariant *)&local_38,true);
      iVar3 = QVariant::cmp(pQVar5);
      QVariant::~QVariant((QVariant *)&local_38);
      QString::~QString((QString *)&local_40);
      if (iVar3 != 0) {
        local_38 = 1;
        local_34 = 0x1be;
        local_30 = "core/activitymanager/activitymanagerimpl.cpp";
        local_2c =
        "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)";
        local_28 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1be);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        QDebug::operator<<(pQVar2,"moduleonoff is true");
        uVar6 = 0xffffffff;
        QDebug::~QDebug((QDebug *)&local_40);
        goto LAB_41f9f8d6;
      }
      iVar3 = QMapData<QString,QSharedPointer<QPluginLoader>>::findNode
                        (*(QMapData<QString,QSharedPointer<QPluginLoader>> **)(this + 0x14),param_1)
      ;
      if (iVar3 != 0) {
        QHash<QString,QSharedPointer<spappframework::Activity>>::remove
                  ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(this + 0xc),param_1);
        local_34 = 0x1c9;
        local_38 = 1;
        local_30 = "core/activitymanager/activitymanagerimpl.cpp";
        local_2c =
        "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)";
        local_28 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unloadActivityInstanceByName");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c9);
        QDebug::operator<<(pQVar2,"unload start");
        QDebug::~QDebug((QDebug *)&local_40);
        QMap<QString,QSharedPointer<QPluginLoader>>::detach
                  ((QMap<QString,QSharedPointer<QPluginLoader>> *)(this + 0x14));
        iVar3 = QMapData<QString,QSharedPointer<QPluginLoader>>::findNode
                          (*(QMapData<QString,QSharedPointer<QPluginLoader>> **)(this + 0x14),
                           param_1);
        if (iVar3 == 0) {
          local_40 = 0;
          local_3c = 0;
        }
        else {
          QSharedPointer<QPluginLoader>::QSharedPointer
                    ((QSharedPointer<QPluginLoader> *)&local_38,(QSharedPointer *)(iVar3 + 0x10));
          pQVar7 = *(QMapNodeBase **)(this + 0x14);
          QString::~QString((QString *)(iVar3 + 0xc));
          QSharedPointer<QPluginLoader>::~QSharedPointer
                    ((QSharedPointer<QPluginLoader> *)(iVar3 + 0x10));
          QMapDataBase::freeNodeAndRebalance(pQVar7);
          QSharedPointer<QPluginLoader>::QSharedPointer
                    ((QSharedPointer<QPluginLoader> *)&local_40,(QSharedPointer *)&local_38);
          QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_38)
          ;
        }
        QPluginLoader::unload();
        local_38 = 1;
        local_34 = 0x1cc;
        local_30 = "core/activitymanager/activitymanagerimpl.cpp";
        local_2c =
        "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)";
        local_28 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unloadActivityInstanceByName");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1cc);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
        bVar1 = (bool)QPluginLoader::isLoaded();
        QDebug::operator<<(pQVar2,bVar1);
        uVar6 = 0;
        QDebug::~QDebug(aQStack_4c);
        local_34 = local_3c;
        local_38 = local_40;
        local_3c = 0;
        local_40 = 0;
        QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_38);
        QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_40);
        goto LAB_41f9f8d6;
      }
      local_34 = 0x1c3;
      local_38 = 1;
      local_30 = "core/activitymanager/activitymanagerimpl.cpp";
      local_2c =
      "int spappframework::ActivityManagerImpl::unloadActivityInstanceByName(const QString&)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityManagerImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,"loaders not exist");
    }
  }
  uVar6 = 0;
  QDebug::~QDebug((QDebug *)&local_40);
LAB_41f9f8d6:
  AutoPrint::~AutoPrint(aAStack_48);
  return uVar6;
}
