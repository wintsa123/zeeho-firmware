// 功能：PXC：发送 GpsSatelliteStatus。
// 名称：sendGpsSatelliteStatus
// 地址：0xfc85c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendGpsSatelliteStatus(int, int, int const*, int, int const*, int, bool const*,
   int, float const*, int, float const*, int) */

undefined4 __thiscall
CarbitECSDK::PXC::sendGpsSatelliteStatus
          (PXC *this,int param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6,
          bool *param_7,int param_8,float *param_9,int param_10,float *param_11,int param_12)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  bool *pbVar5;
  int *piVar6;
  bool *pbVar7;
  float fVar8;
  int aiStack_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendGpsSatelliteStatus: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"numSatInUse");
  Json::Value::Value((Value *)&puStack_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"numSatVisible");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  if (0 < param_4) {
    iVar1 = 0;
    piVar6 = param_3 + -1;
    do {
      piVar6 = piVar6 + 1;
      Json::Value::Value((Value *)&puStack_40,*piVar6);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&puStack_40);
    } while (param_4 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"prnData");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::clear(aVStack_58);
  if (0 < param_6) {
    iVar1 = 0;
    piVar6 = param_5 + -1;
    do {
      piVar6 = piVar6 + 1;
      Json::Value::Value((Value *)&puStack_40,*piVar6);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&puStack_40);
    } while (param_6 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"snrDBData");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::clear(aVStack_58);
  if (0 < param_8) {
    pbVar5 = param_7 + -1;
    pbVar7 = pbVar5 + param_8;
    do {
      pbVar5 = pbVar5 + 1;
      Json::Value::Value((Value *)&puStack_40,*pbVar5);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
    } while (pbVar7 != pbVar5);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"usedInFix");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::clear(aVStack_58);
  if (0 < param_10) {
    iVar1 = 0;
    do {
      fVar8 = *param_9;
      param_9 = param_9 + 1;
      Json::Value::Value((Value *)&puStack_40,(double)fVar8);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&puStack_40);
    } while (param_10 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"azimuthsData");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::clear(aVStack_58);
  if (0 < param_12) {
    iVar1 = 0;
    do {
      fVar8 = *param_11;
      param_11 = param_11 + 1;
      Json::Value::Value((Value *)&puStack_40,(double)fVar8);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&puStack_40);
    } while (param_12 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"elevationData");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x10290,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_80,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_80[0] == 0x10291)) goto LAB_00100560;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendGpsSatelliteStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendGpsSatelliteStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3
          ,0x10290,uStack_3c);
  }
  uVar4 = 0xfffffffd;
LAB_00100560:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
