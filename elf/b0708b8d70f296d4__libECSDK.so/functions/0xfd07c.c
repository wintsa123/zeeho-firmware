// 功能：PXC：注册 SimilarSoundingWords。
// 名称：registerSimilarSoundingWords
// 地址：0xfd07c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::registerSimilarSoundingWords(char const*, unsigned int) */

undefined4 CarbitECSDK::PXC::registerSimilarSoundingWords(char *param_1,uint param_2)

{
  PXCService *this;
  int iVar1;
  uint in_r2;
  undefined4 uVar2;
  int aiStack_28 [4];

  this = *(PXCService **)param_1;
  if (this == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]registerSimilarSoundingWords: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this,0x10670,(void *)param_2,in_r2);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this,(CmdBase *)aiStack_28,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (aiStack_28[0] == 0x10671) goto LAB_00105af0;
      ecLog(1,4,"ERROR","[C2PService]registerSimilarSoundingWords: recv wrong rly cmd=OX%X",
            aiStack_28[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]registerSimilarSoundingWords: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]registerSimilarSoundingWords: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_00105af0:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar2;
}
