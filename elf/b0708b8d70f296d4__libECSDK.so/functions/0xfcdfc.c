// 功能：PXC：发送 OTAFile。
// 名称：sendOTAFile
// 地址：0xfcdfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendOTAFile(char const*, void*, int) */

undefined4 __thiscall
CarbitECSDK::PXC::sendOTAFile(PXC *this,char *param_1,void *param_2,int param_3)

{
  size_t *psVar1;
  PXCService *this_00;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  ABuffer aAStack_44 [4];
  uint uStack_40;
  size_t *psStack_3c;
  int aiStack_38 [5];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendOTAFile: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFile: fileName is null or empty",pcVar3);
    uVar5 = 0xfffffffe;
    goto LAB_00104462;
  }
  sVar4 = strlen(param_1);
  uVar6 = param_3 + 4 + sVar4;
  ABuffer::ABuffer(aAStack_44,uVar6);
  psVar1 = psStack_3c;
  if (psStack_3c == (size_t *)0x0) {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendOTAFile: failed to create buffer, size=%d",pcVar3,uVar6);
LAB_001044f6:
    uVar5 = 0xfffffffd;
  }
  else {
    sVar4 = strlen(param_1);
    *psVar1 = sVar4;
    sVar4 = strlen(param_1);
    memcpy(psVar1 + 1,param_1,sVar4);
    sVar4 = strlen(param_1);
    memcpy((void *)(sVar4 + 4 + (int)psStack_3c),param_2,param_3);
    iVar2 = PXCService::sendCMD(this_00,0x104b0,psStack_3c,uStack_40);
    if (iVar2 != 0) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: sendCMD failed",pcVar3);
      goto LAB_001044f6;
    }
    iVar2 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_38,(ABuffer *)(this_00 + 0x28));
    if (iVar2 != 0) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: recv rly failed",pcVar3);
      goto LAB_001044f6;
    }
    uVar5 = 0;
    if (aiStack_38[0] != 0x104b1) {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendOTAFile: recv wrong rly cmd",pcVar3);
      goto LAB_001044f6;
    }
  }
  ABuffer::~ABuffer(aAStack_44);
LAB_00104462:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar5;
}
