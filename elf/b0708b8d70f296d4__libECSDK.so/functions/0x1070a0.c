// 功能：C2PService：发送 EnableEnc。
// 名称：sendEnableEnc
// 地址：0x1070a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendEnableEnc() */

undefined4 __thiscall CarbitECSDK::C2PService::sendEnableEnc(C2PService *this)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_3c;
  int local_38 [5];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_3c = 0;
  iVar1 = PXCService::sendCMD((PXCService *)this,0x107c0,&local_3c,4);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_38,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar5 = 0;
      if (local_38[0] == 0x107c1) {
        ecLog(1,2,"INFO","[C2PService]sendEnableEnc: phone supports enc");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance,true);
        puVar3 = *(uint **)(this + 0x30);
        if (puVar3 == (uint *)0x0 || *(int *)(this + 0x28) != 4) {
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: recv data failed, {length: %d}",
                *(int *)(this + 0x28));
        }
        else {
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: recv encSecData=0x%X",*puVar3);
          uVar6 = *puVar3;
          uVar4 = uVar6 >> 0x18;
          if (uVar4 - 1 < 3) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setEncSecData(Singleton<CarbitECSDK::ECContext>::sInstance,uVar6);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            uVar2 = ECContext::getEncSecData(Singleton<CarbitECSDK::ECContext>::sInstance);
            ecLog(1,2,"INFO","[C2PService]sendEnableEnc: recv encTypeEnum=%d, encSecType=%u",uVar4,
                  uVar2);
            goto LAB_00107130;
          }
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: unsupported encSecType=%d",uVar4);
        }
      }
      else {
        if ((local_38[0] + 0x7ffffff0U & 0xffffffef) == 0) {
          ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: not support enc");
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance,false);
          goto LAB_00107130;
        }
        ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: unknown reply cmd=0x%X",local_38[0]);
      }
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendEnableEnc: sendCMD failed");
  }
  uVar5 = 0xfffffffd;
LAB_00107130:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar5;
}
