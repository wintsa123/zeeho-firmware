// 功能：处理传入的按键及按下状态，在符合条件时调用 ECIntegration::sendBtnEvent 转交事件。
// 名称：keyDispatch
// 地址：0x2cae4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::keyDispatch(int, bool) */

void __thiscall
EasyConnectModuleImpl::keyDispatch(EasyConnectModuleImpl *this,int param_1,bool param_2)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  QDebug aQStack_40 [4];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\\';
  local_3c[5] = '\x03';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_30 = "void EasyConnectModuleImpl::keyDispatch(int, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyDispatch");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x35c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_40);
  if (*(int *)(this + 0x94) == 0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = '_';
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_30 = "void EasyConnectModuleImpl::keyDispatch(int, bool)";
    local_2c = "default";
    QMessageLogger::debug(local_3c,"[QT][EasyConnectModule]EC  mCurState isNull \n");
  }
  iVar2 = *(int *)(this + 0x94) + 0x20;
  iVar3 = iVar2;
  iVar5 = *(int *)(*(int *)(this + 0x94) + 0x24);
  while (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x10) < param_1) {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    else {
      iVar3 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
  }
  if ((iVar2 == iVar3) || (param_1 < *(int *)(iVar3 + 0x10))) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = 'p';
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_30 = "void EasyConnectModuleImpl::keyDispatch(int, bool)";
    local_2c = "default";
    QMessageLogger::debug(local_3c,"[QT][EasyConnectModule]Has not the key value \n");
    return;
  }
  uVar6 = *(undefined4 *)(iVar3 + 0x14);
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = 'f';
  local_3c[5] = '\x03';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_30 = "void EasyConnectModuleImpl::keyDispatch(int, bool)";
  local_2c = "default";
  QMessageLogger::debug(local_3c,"[QT][EasyConnectModule]sendecKeyEvent:%d \n",uVar6);
  iVar3 = *(int *)(this + 0xb0);
  if (param_2) {
    if (iVar3 != 0) {
      uVar4 = 2;
      goto LAB_0002cc6c;
    }
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = 'i';
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_30 = "void EasyConnectModuleImpl::keyDispatch(int, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x369);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pEcInstance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
  }
  else {
    if (iVar3 != 0) {
      uVar4 = 0;
LAB_0002cc6c:
      easyconnect_service::ECIntegration::sendBtnEvent(iVar3,uVar6,uVar4);
      return;
    }
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = 'l';
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_30 = "void EasyConnectModuleImpl::keyDispatch(int, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x36c);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pEcInstance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
  }
  QDebug::~QDebug(aQStack_40);
  return;
}
