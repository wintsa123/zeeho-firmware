// 功能：C2PService：发送 BTCallData。
// 名称：sendBTCallData
// 地址：0x105ff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendBTCallData(CarbitECSDK::ECBTCallDataType,
   CarbitECSDK::ECBTCallDataUploadState, CarbitECSDK::ECBTCallData*, unsigned char) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendBTCallData
          (C2PService *this,int param_2,int param_3,char *param_4,byte param_5)

{
  int iVar1;
  Value *pVVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  Value aVStack_88 [24];
  Value aVStack_70 [24];
  int local_58 [6];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  uVar3 = (uint)param_5;
  if ((param_3 == 1) && (uVar3 == 0 || param_4 == (char *)0x0)) {
    ecLog(1,4,"ERROR","[C2PService]sendBTCallData: param error");
    return 0xfffffffe;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_88,0);
  Json::Value::Value(aVStack_70,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"state");
  Json::Value::Value((Value *)&local_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"type");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  if (param_3 == 1) {
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        Json::Value::Value((Value *)local_58,0);
        pVVar2 = (Value *)Json::Value::operator[]((Value *)local_58,"name");
        Json::Value::Value((Value *)&local_40,param_4);
        Json::Value::operator=(pVVar2,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar2 = (Value *)Json::Value::operator[]((Value *)local_58,"number");
        Json::Value::Value((Value *)&local_40,param_4 + 0x80);
        Json::Value::operator=(pVVar2,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        pVVar2 = (Value *)Json::Value::operator[]((Value *)local_58,"location");
        Json::Value::Value((Value *)&local_40,param_4 + 0x9e);
        Json::Value::operator=(pVVar2,(Value *)&local_40);
        Json::Value::~Value((Value *)&local_40);
        if (param_2 == 1) {
          pVVar2 = (Value *)Json::Value::operator[]((Value *)local_58,"dateTime");
          Json::Value::Value((Value *)&local_40,param_4 + 0xde);
          Json::Value::operator=(pVVar2,(Value *)&local_40);
          Json::Value::~Value((Value *)&local_40);
          pVVar2 = (Value *)Json::Value::operator[]((Value *)local_58,"duration");
          Json::Value::Value((Value *)&local_40,*(uint *)(param_4 + 0xf4));
          Json::Value::operator=(pVVar2,(Value *)&local_40);
          Json::Value::~Value((Value *)&local_40);
          pVVar2 = (Value *)Json::Value::operator[]((Value *)local_58,"type");
          Json::Value::Value((Value *)&local_40,*(int *)(param_4 + 0xf8));
          Json::Value::operator=(pVVar2,(Value *)&local_40);
          Json::Value::~Value((Value *)&local_40);
        }
        Json::Value::append(aVStack_70,(Value *)local_58);
        uVar5 = uVar5 + 1;
        Json::Value::~Value((Value *)local_58);
        param_4 = param_4 + 0xfc;
      } while (uVar5 != uVar3);
    }
    pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"cnt");
    Json::Value::Value((Value *)&local_40,uVar3);
    Json::Value::operator=(pVVar2,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    if (param_2 == 1) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"callRecords");
      Json::Value::Value((Value *)&local_40,aVStack_70);
      Json::Value::operator=(pVVar2,(Value *)&local_40);
    }
    else {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"phoneBook");
      Json::Value::Value((Value *)&local_40,aVStack_70);
      Json::Value::operator=(pVVar2,(Value *)&local_40);
    }
    Json::Value::~Value((Value *)&local_40);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  puVar6 = local_40;
  ecLog(1,4,"ERROR","[C2PService]sendBTCallData: sendCMD =%s",local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x106c0,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_58,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_58[0] == 0x106c1) goto LAB_0010623e;
      ecLog(1,4,"ERROR","[C2PService]sendBTCallData: recv wrong rly cmd=OX%X",local_58[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendBTCallData: recv rly failed",puVar6);
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendBTCallData: sendCMD failed",puVar6);
  }
  uVar4 = 0xfffffffd;
LAB_0010623e:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_70);
  Json::Value::~Value(aVStack_88);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
