// 功能：EasyConnectModuleImpl：设置 AudioRes。
// 名称：setAudioRes
// 地址：0x2ac50
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::setAudioRes() */

void __thiscall EasyConnectModuleImpl::setAudioRes(EasyConnectModuleImpl *this)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = AudioControl::getInstance();
  iVar2 = easyconnect_service::ECIntegration::getAudioMode(*(ECIntegration **)(this + 0xb0));
  if (iVar2 == 0) {
    pcVar3 = "S+BtMusic_APP";
  }
  else {
    pcVar3 = "S+EasyConnect_APP";
  }
  AudioControl::setOutputSource(uVar1,0,pcVar3);
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '\f';
  local_24[5] = '\x02';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "void EasyConnectModuleImpl::setAudioRes()";
  local_14 = "default";
  QMessageLogger::debug
            (local_24,
             "[QT][EasyConnectModule]EasyConnectModuleImpl reset front seat audio successful!\n");
  return;
}
