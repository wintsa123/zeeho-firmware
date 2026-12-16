// 功能：析构 EasyConnectPlugin 对象。
// 名称：~EasyConnectPlugin
// 地址：0x266ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::~EasyConnectPlugin() */

EasyConnectPlugin * __thiscall EasyConnectPlugin::~EasyConnectPlugin(EasyConnectPlugin *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_38 [4];
  int *local_34 [2];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)this = &PTR_metaObject_00048dd0;
  iVar1 = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if (iVar1 != 0) {
    FUN_00024cb2();
  }
  spappframework::ServiceManager::self();
  (**(code **)(*local_34[0] + 0x34))(local_34[0],"ecserver");
  local_2c = 1;
  uStack_28 = 300;
  local_24 = "easyconnectmodule.cpp";
  local_20 = "virtual EasyConnectPlugin::~EasyConnectPlugin()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"~EasyConnectPlugin");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,300);
  QDebug::operator<<(pQVar2,"easyconnect service is stopping");
  QDebug::~QDebug(aQStack_38);
  QSharedPointer<spappframework::ServiceManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ServiceManager> *)local_34);
  if (*(int *)(this + 0x14) != 0) {
    FUN_00024cb2();
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_00024cb2();
  }
  *(undefined ***)this = &PTR_metaObject_00048700;
  QObject::~QObject((QObject *)this);
  return this;
}
