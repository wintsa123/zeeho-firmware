// 功能：投屏服务 Entereasyconnect 中可见读取资源占用状态、通知活动切换、更新投屏状态，间接调用目标待核。
// 名称：Entereasyconnect
// 地址：0x2eb68
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::Entereasyconnect() */

void __thiscall EasyConnectModuleImpl::Entereasyconnect(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QDebug aQStack_2c [4];
  char local_28 [8];
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28[0] = '\x01';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\x1a';
  local_28[5] = '\x02';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "void EasyConnectModuleImpl::Entereasyconnect()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Entereasyconnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x21a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x24))(*(int **)(this + 0x9c),5);
  if (iVar2 == 0) {
    local_28[4] = '+';
    local_28[5] = '\x02';
    local_28[6] = '\0';
    local_28[7] = '\0';
    pcVar3 = "[QT][EasyConnectModule]setUsagePriority is fail\n";
  }
  else {
    FUN_0002b7fc(local_28,"MainScreen");
    iVar2 = curResoureStateGetting(this,local_28);
    std::__cxx11::string::_M_dispose();
    if (iVar2 == 2) {
      local_28[0] = '\x01';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '%';
      local_28[5] = '\x02';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_1c = "void EasyConnectModuleImpl::Entereasyconnect()";
      local_18 = "default";
      QMessageLogger::debug(local_28,"[QT][EasyConnectModule]Enter easyconnect is fail\n");
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x10))();
      if (iVar2 != 0) {
        ruleTriggerActivity(this,1);
        setECActivieState(this,2);
        setVideoSrc(this);
        FUN_0002b7fc(local_28,"MainScreen");
        curResoureStateSetting(this,local_28,2);
        std::__cxx11::string::_M_dispose();
      }
    }
    iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x24))(*(int **)(this + 0x9c),1);
    if (iVar2 != 0) {
      return;
    }
    local_28[4] = '(';
    local_28[5] = '\x02';
    local_28[6] = '\0';
    local_28[7] = '\0';
    pcVar3 =
    "[QT][EasyConnectModule]EC : ECScreenHolder->setUsagePriority(NormalPriority) !=true in activatedSuccess()"
    ;
  }
  local_18 = "default";
  local_1c = "void EasyConnectModuleImpl::Entereasyconnect()";
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_28[0] = '\x01';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  QMessageLogger::debug(local_28,pcVar3);
  return;
}
