// 功能：ECAudioPlayer：设置 音量。
// 名称：setVolume
// 地址：0x273fc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioPlayer::setVolume(ECSDKFrameWork::ECAudioType, unsigned int) */

void __thiscall ECAudioPlayer::setVolume(ECAudioPlayer *this,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  mutex *local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_28 = (mutex *)(this + 0x1c);
  std::mutex::lock(local_28);
  if (param_2 == 8) {
    piVar1 = *(int **)(this + 8);
    if (piVar1 == (int *)0x0) {
      local_24[4] = -0x4c;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      pcVar3 = "set volume failed:client track is null";
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_3);
      if (iVar2 == 0) goto LAB_000274c8;
      local_24[4] = -0x48;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      pcVar3 = "set volume failed!!!";
    }
  }
  else {
    piVar1 = *(int **)(this + 0xc);
    if (piVar1 == (int *)0x0) {
      local_24[4] = -0x43;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      pcVar3 = "set volume failed:client track is null";
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_3);
      if (iVar2 == 0) goto LAB_000274c8;
      local_24[4] = -0x3f;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      pcVar3 = "set volume failed!!!";
    }
  }
  local_14 = "default";
  local_18 = "virtual void ECAudioPlayer::setVolume(ECSDKFrameWork::ECAudioType, uint32_t)";
  local_1c = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  QMessageLogger::debug(local_24,"[QT][Err][ECIntegration][ECIntegration]",pcVar3);
LAB_000274c8:
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_28);
  return;
}
