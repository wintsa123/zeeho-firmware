// 功能：ModuleManagerImpl::unloadPlugin：检查加载器是否已加载则执行 QPluginLoader::unload，输出调试日志，并在加载器非空时经虚表 +0x10 调用其虚函数。
// 名称：unloadPlugin
// 地址：0x41f9a8f0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::unloadPlugin(QPluginLoader*, QString const&) */

undefined4 __thiscall
spappframework::ModuleManagerImpl::unloadPlugin
          (ModuleManagerImpl *this,QPluginLoader *param_1,QString *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug *pQVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = QPluginLoader::isLoaded();
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = QPluginLoader::unload();
  }
  local_28 = 0x189;
  local_2c = 1;
  local_24 = "core/modulemanager/modulemanager.cpp";
  local_20 = "bool spappframework::ModuleManagerImpl::unloadPlugin(QPluginLoader*, const QString&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[ModuleManager]");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"unloadPlugin");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x189);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,param_2);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4," ");
  bVar1 = (bool)QPluginLoader::isLoaded();
  QDebug::operator<<(pQVar4,bVar1);
  QDebug::~QDebug(aQStack_30);
  if (param_1 != (QPluginLoader *)0x0) {
    (**(code **)(*(int *)param_1 + 0x10))(param_1);
  }
  return uVar3;
}
