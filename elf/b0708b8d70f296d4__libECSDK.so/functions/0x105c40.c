// 功能：C2PService：发送 SetPhoneFtpBandwidth。
// 名称：sendSetPhoneFtpBandwidth
// 地址：0x105c40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendSetPhoneFtpBandwidth(unsigned int, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendSetPhoneFtpBandwidth(C2PService *this,uint param_1,uint param_2)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_68 [4];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"usbSpeed");
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"wifiSpeed");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10690,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_68,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_68[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_0029ecec,
              "[C2PService]sendSetPhoneFtpBandwidth: phone no support change ftp bandwidth");
        goto LAB_00105d02;
      }
      if (local_68[0] == 0x10691) goto LAB_00105d02;
      ecLog(1,4,"ERROR","[C2PService]sendSetPhoneFtpBandwidth: recv wrong rly cmd=OX%X",local_68[0])
      ;
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendSetPhoneFtpBandwidth: recv rly failed");
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendSetPhoneFtpBandwidth: sendCMD failed, %s",pcVar3,local_40);
  }
  uVar4 = 0xfffffffd;
LAB_00105d02:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
