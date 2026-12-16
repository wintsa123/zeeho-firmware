// 功能：模块初始化：依次初始化 IPC 与 MCUCom 模块、按配置字决定是否创建设备层，并检查 easyconnect 就绪状态以决定立即初始化或延迟连接信号。
// 名称：dashclustor_init
// 地址：0x2c9cc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustor_init() */

void __thiscall DashClustorModule::dashclustor_init(DashClustorModule *this)

{
  QObject *pQVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QDebug *pQVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  bool bVar10;
  QDebug aQStack_58 [4];
  int *local_54 [2];
  int local_4c;
  QObject *local_48;
  int local_44;
  QObject *local_40;
  QString *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (QString *)0x1;
  local_38 = 0x47;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclustor_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [DashClustorModule]:");
  QDebug::QDebug((QDebug *)&local_4c,pQVar5);
  local_54[0] = (int *)QTime::currentTime();
  ::operator<<((QDebug *)&local_44,(QDebug *)&local_4c,
               (QSharedPointer<spappframework::ModuleManager> *)local_54);
  pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"dashclustor_init");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x47);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0);
  QDebug::operator<<(pQVar5,endl);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug((QDebug *)&local_4c);
  QDebug::~QDebug(aQStack_58);
  dashclustor_init_ipcmodule(this);
  dashclustor_getMCUComModule_init(this);
  if (*(int *)(this + 0x4e4) != 0) {
    IpcModule::get_ipc_cfgwordfun();
    if ((local_38._3_1_ & 0x30) != 0x30) {
      dashclustor_init_device(this);
    }
  }
  spappframework::ModuleManager::self();
  piVar3 = local_54[0];
  pcVar8 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"info");
  (*pcVar8)((QDebug *)&local_4c,piVar3,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if ((local_4c == 0) ||
     (iVar6 = __dynamic_cast(local_4c,&spappframework::Module::typeinfo,&InfoModulePlugin::typeinfo,
                             0), iVar6 == 0)) {
    local_44 = 0;
    local_40 = (QObject *)0x0;
  }
  else {
    local_44 = 0;
    local_40 = (QObject *)0x0;
    if (local_48 != (QObject *)0x0) {
      pQVar1 = local_48 + 4;
      uVar9 = *(uint *)pQVar1;
      while (0 < (int)uVar9) {
        do {
          ExclusiveAccess(pQVar1);
          uVar7 = *(uint *)pQVar1 ^ uVar9;
          bVar10 = uVar7 == 0;
          if (bVar10) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar7 = 1;
            if (bVar2) {
              uVar7 = 0;
              *(uint *)pQVar1 = uVar9 + 1;
            }
          }
        } while (bVar10 && uVar7 == 1);
        if (uVar7 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)local_48);
          goto LAB_0002cb28;
        }
        uVar9 = *(uint *)(local_48 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_48);
    }
    local_48 = (QObject *)0x0;
LAB_0002cb28:
    if ((local_48 == (QObject *)0x0) || (local_44 = iVar6, *(int *)(local_48 + 4) == 0)) {
      local_44 = 0;
    }
    bVar10 = local_40 != (QObject *)0x0;
    local_40 = local_48;
    if (bVar10) {
      FUN_0002821e();
    }
  }
  InfoModulePlugin::getInfoModule();
  pQVar4 = local_3c;
  QString::QString((QString *)aQStack_58,"easyconnect");
  iVar6 = InfoModule::isModuleReady(pQVar4);
  QString::~QString((QString *)aQStack_58);
  if (local_38 != 0) {
    FUN_0002821e();
  }
  if (iVar6 == 0) {
    QObject::connect((QString *)&local_3c,local_54[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1moduleStateChanged(QString, ModuleManager::ModuleState)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
  }
  else {
    dashclutorModule_eConnect_init(this);
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)&local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
