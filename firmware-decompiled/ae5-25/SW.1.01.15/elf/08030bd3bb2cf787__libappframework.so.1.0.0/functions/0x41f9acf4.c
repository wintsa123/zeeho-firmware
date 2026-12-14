// 功能：ModuleManagerImpl::unloadModuleByName：按模块名卸载；校验模块、模块信息存在且 ModuleOnOff 不为 true 后，移除模块与加载器映射项并调用 QPluginLoader::unload，返回操作结果。
// 名称：unloadModuleByName
// 地址：0x41f9acf4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::unloadModuleByName(QString const&) */

undefined4 __thiscall
spappframework::ModuleManagerImpl::unloadModuleByName(ModuleManagerImpl *this,QString *param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  QString *pQVar4;
  QVariant *pQVar5;
  undefined4 uVar6;
  QMapNodeBase *pQVar7;
  QDebug aQStack_54 [4];
  AutoPrint aAStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  AutoPrint::AutoPrint(aAStack_50,"[ModuleManager]","unloadModuleByName");
  local_40 = 1;
  local_3c = 0x191;
  local_38 = "core/modulemanager/modulemanager.cpp";
  local_34 = "bool spappframework::ModuleManagerImpl::unloadModuleByName(const QString&)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unloadModuleByName");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x191);
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug((QDebug *)&local_48);
  iVar3 = QMapData<QString,QSharedPointer<spappframework::Module>>::findNode
                    (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)(this + 0xc),
                     param_1);
  if (iVar3 == 0) {
    local_40 = 1;
    local_3c = 0x194;
    local_38 = "core/modulemanager/modulemanager.cpp";
    local_34 = "bool spappframework::ModuleManagerImpl::unloadModuleByName(const QString&)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x194);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    QDebug::operator<<(pQVar2,"modules not exist");
  }
  else {
    iVar3 = QMapData<QString,QMap<QString,QVariant>>::findNode
                      (*(QMapData<QString,QMap<QString,QVariant>> **)(this + 8),param_1);
    if (iVar3 == 0) {
      local_40 = 1;
      local_3c = 0x199;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "bool spappframework::ModuleManagerImpl::unloadModuleByName(const QString&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x199);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,"modulesInfos not exist");
    }
    else {
      pQVar4 = (QString *)
               QMap<QString,QMap<QString,QVariant>>::operator[]
                         ((QMap<QString,QMap<QString,QVariant>> *)(this + 8),param_1);
      QString::QString((QString *)&local_48,"ModuleOnOff");
      pQVar5 = (QVariant *)QMap<QString,QVariant>::operator[](pQVar4);
      QVariant::QVariant((QVariant *)&local_40,true);
      iVar3 = QVariant::cmp(pQVar5);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString((QString *)&local_48);
      if (iVar3 != 0) {
        local_40 = 1;
        local_3c = 0x19e;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "bool spappframework::ModuleManagerImpl::unloadModuleByName(const QString&)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19e);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        QDebug::operator<<(pQVar2,"moduleonoff is true");
        uVar6 = 0;
        QDebug::~QDebug((QDebug *)&local_48);
        goto LAB_41f9aee4;
      }
      iVar3 = QMapData<QString,QSharedPointer<QPluginLoader>>::findNode
                        (*(QMapData<QString,QSharedPointer<QPluginLoader>> **)(this + 0x10),param_1)
      ;
      if (iVar3 != 0) {
        QMap<QString,QSharedPointer<spappframework::Module>>::detach
                  ((QMap<QString,QSharedPointer<spappframework::Module>> *)(this + 0xc));
        while (iVar3 = QMapData<QString,QSharedPointer<spappframework::Module>>::findNode
                                 (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)
                                   (this + 0xc),param_1), iVar3 != 0) {
          pQVar7 = *(QMapNodeBase **)(this + 0xc);
          QString::~QString((QString *)(iVar3 + 0xc));
          QSharedPointer<spappframework::Module>::~QSharedPointer
                    ((QSharedPointer<spappframework::Module> *)(iVar3 + 0x10));
          QMapDataBase::freeNodeAndRebalance(pQVar7);
        }
        QMap<QString,QSharedPointer<QPluginLoader>>::detach
                  ((QMap<QString,QSharedPointer<QPluginLoader>> *)(this + 0x10));
        iVar3 = QMapData<QString,QSharedPointer<QPluginLoader>>::findNode
                          (*(QMapData<QString,QSharedPointer<QPluginLoader>> **)(this + 0x10),
                           param_1);
        if (iVar3 == 0) {
          local_48 = 0;
          local_44 = 0;
        }
        else {
          QSharedPointer<QPluginLoader>::QSharedPointer
                    ((QSharedPointer<QPluginLoader> *)&local_40,(QSharedPointer *)(iVar3 + 0x10));
          pQVar7 = *(QMapNodeBase **)(this + 0x10);
          QString::~QString((QString *)(iVar3 + 0xc));
          QSharedPointer<QPluginLoader>::~QSharedPointer
                    ((QSharedPointer<QPluginLoader> *)(iVar3 + 0x10));
          QMapDataBase::freeNodeAndRebalance(pQVar7);
          QSharedPointer<QPluginLoader>::QSharedPointer
                    ((QSharedPointer<QPluginLoader> *)&local_48,(QSharedPointer *)&local_40);
          QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_40)
          ;
        }
        QPluginLoader::unload();
        local_40 = 1;
        local_3c = 0x1ab;
        local_38 = "core/modulemanager/modulemanager.cpp";
        local_34 = "bool spappframework::ModuleManagerImpl::unloadModuleByName(const QString&)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unloadModuleByName");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ab);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
        bVar1 = (bool)QPluginLoader::isLoaded();
        QDebug::operator<<(pQVar2,bVar1);
        QDebug::~QDebug(aQStack_54);
        local_3c = local_44;
        local_40 = local_48;
        local_44 = 0;
        local_48 = 0;
        QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_40);
        QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)&local_48);
        uVar6 = 0;
        goto LAB_41f9aee4;
      }
      local_40 = 1;
      local_3c = 0x1a3;
      local_38 = "core/modulemanager/modulemanager.cpp";
      local_34 = "bool spappframework::ModuleManagerImpl::unloadModuleByName(const QString&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ModuleManager]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,"loaders not exist");
    }
  }
  uVar6 = 1;
  QDebug::~QDebug((QDebug *)&local_48);
LAB_41f9aee4:
  AutoPrint::~AutoPrint(aAStack_50);
  return uVar6;
}
