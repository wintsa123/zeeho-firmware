// 功能：ECAudioPlayer::start：加锁记录音频参数并计算缓冲区大小（channels×sampleRate×16/1000 存 this+0x14），调用 ECIntegration::setAudioMode(1)，按类型 8 创建主音频输出与 main 轨道，其他类型创建 alternative 轨道，失败时打印 client track 相关错误。
// 名称：start
// 地址：0x26f3c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioPlayer::start(ECSDKFrameWork::ECAudioType, ECSDKFrameWork::ECAudioInfo const&) */

void __thiscall ECAudioPlayer::start(ECAudioPlayer *this,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  audio_decoder_parameter_t *paVar3;
  int iVar4;
  char *pcVar5;
  mutex *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  undefined4 local_28;

  local_54 = (mutex *)(this + 0x1c);
  std::mutex::lock(local_54);
  iVar4 = param_3[1];
  *(uint *)(this + 0x14) = (uint)(iVar4 * *param_3 * 0x10) / 1000;
  local_3c = 1;
  local_38 = 0x2a;
  paVar3 = (audio_decoder_parameter_t *)&local_3c;
  local_34 = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
  local_30 =
  "virtual void ECAudioPlayer::start(ECSDKFrameWork::ECAudioType, const ECSDKFrameWork::ECAudioInfo&)"
  ;
  local_2c = "default";
  QMessageLogger::debug
            ((char *)paVar3,"[QT][ECIntegration]type:%d channels:%d sampleRate:%d format:%d\n",
             param_2,iVar4,*param_3,param_3[2]);
  easyconnect_service::ECIntegration::setAudioMode(*(ECIntegration **)(this + 4),1);
  if (param_2 == 8) {
    uVar1 = AudioControl::getInstance();
    AudioControl::setOutputSource(uVar1,0,"S+EasyConnect_APP");
    uVar1 = audio::SPAudioSetting::createVolume();
    local_38 = param_3[1];
    *(undefined4 *)(this + 0x10) = uVar1;
    local_34 = (char *)*param_3;
    local_3c = 0;
    local_28 = 0;
    local_30 = (char *)0x10;
    local_2c = (char *)0x0;
    piVar2 = (int *)audio::SPAudioTrack::create("S+EasyConnect","main",paVar3,0xa0);
    *(int **)(this + 8) = piVar2;
    if (piVar2 == (int *)0x0) {
      uStack_4c = 0x3d;
      pcVar5 = "client track is null!!!";
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 4))();
      if (iVar4 == 0) goto LAB_00027114;
      uStack_4c = 0x42;
      pcVar5 = "start client track failed!!!";
    }
    local_40 = "default";
    local_44 =
    "virtual void ECAudioPlayer::start(ECSDKFrameWork::ECAudioType, const ECSDKFrameWork::ECAudioInfo&)"
    ;
    local_48 = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
    local_50 = 1;
    paVar3 = (audio_decoder_parameter_t *)&local_50;
  }
  else {
    piVar2 = (int *)audio::SPAudioTrack::create("S+EasyConnect","alternative",*param_3,1,0,8);
    *(int **)(this + 0xc) = piVar2;
    if (piVar2 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar2 + 4))();
      if (iVar4 != 0) {
        local_3c = 1;
        local_38 = 0x58;
        local_34 = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
        local_30 =
        "virtual void ECAudioPlayer::start(ECSDKFrameWork::ECAudioType, const ECSDKFrameWork::ECAudioInfo&)"
        ;
        local_2c = "default";
        QMessageLogger::debug
                  ((char *)paVar3,"[QT][Err][ECIntegration][ECIntegration]",
                   "start client track failed!!!");
      }
      if (param_2 == 1) {
        local_38 = 0x5b;
        pcVar5 = "[QT][ECIntegration]ECAudioPlayer::start EC_AUDIO_TYPE_TTS\n";
      }
      else if (param_2 == 2) {
        local_38 = 0x5d;
        pcVar5 = "[QT][ECIntegration]ECAudioPlayer::start EC_AUDIO_TYPE_VR\n";
      }
      else {
        local_38 = 0x5f;
        pcVar5 = "[QT][ECIntegration]ECAudioPlayer::start EC_AUDIO_TYPE_TALKIE\n";
      }
      local_3c = 1;
      local_2c = "default";
      local_30 =
      "virtual void ECAudioPlayer::start(ECSDKFrameWork::ECAudioType, const ECSDKFrameWork::ECAudioInfo&)"
      ;
      local_34 = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
      QMessageLogger::debug((char *)paVar3,pcVar5);
      goto LAB_00027114;
    }
    local_3c = 1;
    local_38 = 0x53;
    local_34 = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
    pcVar5 = "client track is null!!!";
    local_30 =
    "virtual void ECAudioPlayer::start(ECSDKFrameWork::ECAudioType, const ECSDKFrameWork::ECAudioInfo&)"
    ;
    local_2c = "default";
  }
  QMessageLogger::debug((char *)paVar3,"[QT][Err][ECIntegration][ECIntegration]",pcVar5);
LAB_00027114:
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_54);
  return;
}
