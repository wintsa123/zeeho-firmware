// 功能：ECAudioPlayer::stop：加锁停止并销毁主、备两条音频轨道，清空句柄，并记录 track 为空或停止失败的日志。
// 名称：stop
// 地址：0x271d4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioPlayer::stop(ECSDKFrameWork::ECAudioType) */

void ECAudioPlayer::stop(int param_1)

{
  int iVar1;
  mutex *local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_28 = (mutex *)(param_1 + 0x1c);
  std::mutex::lock(local_28);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'i';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
    local_18 = "virtual void ECAudioPlayer::stop(ECSDKFrameWork::ECAudioType)";
    local_14 = "default";
    QMessageLogger::debug
              (local_24,"[QT][Err][ECIntegration][ECIntegration]","client track is null!!!");
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
    if (iVar1 != 0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = 'm';
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
      local_18 = "virtual void ECAudioPlayer::stop(ECSDKFrameWork::ECAudioType)";
      local_14 = "default";
      QMessageLogger::debug
                (local_24,"[QT][Err][ECIntegration][ECIntegration]","stop client track failed!!!");
    }
    if (*(SPAudioTrack **)(param_1 + 8) != (SPAudioTrack *)0x0) {
      audio::SPAudioTrack::destroy(*(SPAudioTrack **)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
      if (iVar1 != 0) {
        local_24[0] = '\x01';
        local_24[1] = '\0';
        local_24[2] = '\0';
        local_24[3] = '\0';
        local_24[4] = 'w';
        local_24[5] = '\0';
        local_24[6] = '\0';
        local_24[7] = '\0';
        local_1c = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
        local_18 = "virtual void ECAudioPlayer::stop(ECSDKFrameWork::ECAudioType)";
        local_14 = "default";
        QMessageLogger::debug
                  (local_24,"[QT][Err][ECIntegration][ECIntegration]","stop client track failed!!!")
        ;
      }
      audio::SPAudioTrack::destroy(*(SPAudioTrack **)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_28);
  return;
}
