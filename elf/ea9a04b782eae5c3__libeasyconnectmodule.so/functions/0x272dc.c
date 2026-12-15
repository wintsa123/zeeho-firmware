// 功能：ECAudioPlayer::play：加锁后（首次先 usleep 25000）把数据按缓冲区大小上限分片调用主或备音频轨道的写入接口播放，失败打印 client track write failed。
// 名称：play
// 地址：0x272dc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioPlayer::play(ECSDKFrameWork::ECAudioType, void const*, unsigned int) */

void __thiscall ECAudioPlayer::play(ECAudioPlayer *this,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  mutex *local_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_38 = (mutex *)(this + 0x1c);
  std::mutex::lock(local_38);
  if (this[0x18] == (ECAudioPlayer)0x0) {
    usleep(25000);
    this[0x18] = (ECAudioPlayer)0x1;
  }
  iVar1 = -(param_4 + 7 & 0xfffffff8);
  memcpy(local_34 + iVar1 + -4,param_3,param_4);
  uVar4 = 0;
  if (param_2 == 8) {
    for (; uVar4 < param_4; uVar4 = uVar4 + iVar2) {
      uVar3 = param_4 - uVar4;
      if (*(uint *)(this + 0x14) <= param_4 - uVar4) {
        uVar3 = *(uint *)(this + 0x14);
      }
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x30))
                        (*(int **)(this + 8),local_34 + uVar4 + iVar1 + -4,uVar3,1);
      if (iVar2 < 0) {
        local_34[4] = -0x62;
        local_34[5] = '\0';
        local_34[6] = '\0';
        local_34[7] = '\0';
LAB_00027366:
        local_24 = "default";
        local_28 =
        "virtual void ECAudioPlayer::play(ECSDKFrameWork::ECAudioType, const void*, uint32_t)";
        local_2c = "easyconnectmoduleimpl/ECListener/ECAudioPlayer.cpp";
        local_34[0] = '\x01';
        local_34[1] = '\0';
        local_34[2] = '\0';
        local_34[3] = '\0';
        QMessageLogger::debug
                  (local_34,"[QT][Err][ECIntegration][ECIntegration]","client track write failed!!!"
                  );
        break;
      }
    }
  }
  else {
    for (; uVar4 < param_4; uVar4 = uVar4 + iVar2) {
      uVar3 = param_4 - uVar4;
      if (*(uint *)(this + 0x14) <= param_4 - uVar4) {
        uVar3 = *(uint *)(this + 0x14);
      }
      iVar2 = (**(code **)(**(int **)(this + 0xc) + 0x30))
                        (*(int **)(this + 0xc),local_34 + uVar4 + iVar1 + -4,uVar3,1);
      if (iVar2 < 0) {
        local_34[4] = -0x58;
        local_34[5] = '\0';
        local_34[6] = '\0';
        local_34[7] = '\0';
        goto LAB_00027366;
      }
    }
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_38);
  return;
}
