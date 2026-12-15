// 功能：EasyConnectModuleImpl：显示 EasyConnect。
// 名称：showEasyConnect
// 地址：0x2d6d0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::showEasyConnect() */

undefined4 __thiscall EasyConnectModuleImpl::showEasyConnect(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_34 [4];
  char local_30 [8];
  char *local_28;
  char *local_24;
  char *local_20;

  local_30[0] = '\x01';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = -0x17;
  local_30[5] = '\x02';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 = "int EasyConnectModuleImpl::showEasyConnect()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showEasyConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2e9);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_34);
  FUN_0002b7fc(local_30,"MainScreen");
  iVar2 = curResoureStateGetting(this,local_30);
  std::__cxx11::string::_M_dispose();
  if (iVar2 == 2) {
    FUN_0002b7fc(local_30,"MainScreen");
    iVar2 = curResoureStateGetting(this,local_30);
    std::__cxx11::string::_M_dispose();
    if (iVar2 != 2) {
      local_30[0] = '\x01';
      local_30[1] = '\0';
      local_30[2] = '\0';
      local_30[3] = '\0';
      local_30[4] = '\x03';
      local_30[5] = '\x03';
      local_30[6] = '\0';
      local_30[7] = '\0';
      local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_24 = "int EasyConnectModuleImpl::showEasyConnect()";
      local_20 = "default";
      QMessageLogger::debug(local_30,"[QT][EasyConnectModule]showEasyConnect fail\n");
      return 0xffffffff;
    }
    setVideoSrc(this);
    easyconnect_service::ECIntegration::startMirror(*(ECIntegration **)(this + 0xb0));
    iVar2 = (**(code **)(**(int **)(this + 0xa4) + 0x10))();
    if (iVar2 != 0) {
      FUN_0002b7fc(local_30,"MainAudio");
      curResoureStateSetting(this,local_30,2);
      std::__cxx11::string::_M_dispose();
      setAudioRes(this);
      iVar2 = (**(code **)(**(int **)(this + 0xa4) + 0x24))(*(int **)(this + 0xa4),1);
      if (iVar2 == 0) {
        local_30[0] = '\x01';
        local_30[1] = '\0';
        local_30[2] = '\0';
        local_30[3] = '\0';
        local_30[4] = -1;
        local_30[5] = '\x02';
        local_30[6] = '\0';
        local_30[7] = '\0';
        local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
        local_24 = "int EasyConnectModuleImpl::showEasyConnect()";
        local_20 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2ff);
        pQVar1 = (QDebug *)
                 QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
        QDebug::operator<<(pQVar1,"API return error!");
        QDebug::~QDebug(aQStack_34);
      }
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x10))();
    if (iVar2 != 0) {
      setVideoSrc(this);
      easyconnect_service::ECIntegration::startMirror(*(ECIntegration **)(this + 0xb0));
      FUN_0002b7fc(local_30,"MainScreen");
      curResoureStateSetting(this,local_30,2);
      std::__cxx11::string::_M_dispose();
    }
    iVar2 = (**(code **)(**(int **)(this + 0xa4) + 0x10))();
    if (iVar2 != 0) {
      FUN_0002b7fc(local_30,"MainAudio");
      curResoureStateSetting(this,local_30,2);
      std::__cxx11::string::_M_dispose();
      setAudioRes(this);
      iVar2 = (**(code **)(**(int **)(this + 0xa4) + 0x24))(*(int **)(this + 0xa4),1);
      if (iVar2 == 0) {
        local_30[0] = '\x01';
        local_30[1] = '\0';
        local_30[2] = '\0';
        local_30[3] = '\0';
        local_30[4] = -0xc;
        local_30[5] = '\x02';
        local_30[6] = '\0';
        local_30[7] = '\0';
        local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
        local_24 = "int EasyConnectModuleImpl::showEasyConnect()";
        local_20 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f4);
        pQVar1 = (QDebug *)
                 QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
        QDebug::operator<<(pQVar1,"API return error!");
        QDebug::~QDebug(aQStack_34);
      }
    }
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -9;
    local_30[5] = '\x02';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "int EasyConnectModuleImpl::showEasyConnect()";
    local_20 = "default";
    QMessageLogger::debug(local_30,"[QT][EasyConnectModule]showEasyConnect ok\n");
  }
  return 0;
}
