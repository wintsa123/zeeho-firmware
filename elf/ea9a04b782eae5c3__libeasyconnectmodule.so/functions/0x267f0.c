// 功能：EasyConnectPlugin::initial：查询/启动 ecserver 服务，再惰性创建并托管 this+0x10 的 EasyConnectModule，返回是否创建成功。
// 名称：initial
// 地址：0x267f0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::initial() */

int __thiscall EasyConnectPlugin::initial(EasyConnectPlugin *this)

{
  int iVar1;
  QDebug *pQVar2;
  EasyConnectModule *this_00;
  QObject *pQVar3;
  QDebug aQStack_38 [4];
  int *local_34 [2];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ServiceManager::self();
  iVar1 = (**(code **)(*local_34[0] + 0x38))(local_34[0],"ecserver");
  local_2c = 1;
  if (iVar1 == 0) {
    local_28 = 0x138;
    local_24 = "easyconnectmodule.cpp";
    local_20 = "virtual int EasyConnectPlugin::initial()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initial");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x138);
    QDebug::operator<<(pQVar2,"ec_service is starting");
    QDebug::~QDebug(aQStack_38);
    (**(code **)(*local_34[0] + 0x30))(local_34[0],"ecserver");
  }
  else {
    local_28 = 0x13b;
    local_24 = "easyconnectmodule.cpp";
    local_20 = "virtual int EasyConnectPlugin::initial()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initial");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x13b);
    QDebug::operator<<(pQVar2,"ec_ service is running");
    QDebug::~QDebug(aQStack_38);
  }
  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x10);
    EasyConnectModule::EasyConnectModule(this_00);
    pQVar3 = operator_new(0x10);
    *(EasyConnectModule **)(pQVar3 + 0xc) = this_00;
    *(undefined4 *)pQVar3 = 1;
    *(undefined4 *)(pQVar3 + 4) = 1;
    *(code **)(pQVar3 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<EasyConnectModule,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar3,SUB41(this_00,0));
    iVar1 = *(int *)(this + 0x14);
    *(EasyConnectModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar3;
    if (iVar1 != 0) {
      FUN_00024cb2();
    }
  }
  iVar1 = *(int *)(this + 0x10);
  QSharedPointer<spappframework::ServiceManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ServiceManager> *)local_34);
  return -(uint)(iVar1 == 0);
}
