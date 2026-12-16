// 功能：PXC：发送 CheckPhoneNetwork。
// 名称：sendCheckPhoneNetwork
// 地址：0xfcc44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendCheckPhoneNetwork(bool&) */

undefined4 __thiscall CarbitECSDK::PXC::sendCheckPhoneNetwork(PXC *this,bool *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  PXCService *this_00;
  int iVar6;
  char *pcVar7;
  Value *pVVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int aiStack_108 [4];
  Value aVStack_f8 [28];
  undefined1 *apuStack_dc [2];
  undefined1 auStack_d4 [16];
  void *apvStack_c4 [5];
  undefined4 *puStack_b0;
  int iStack_a0;
  void *pvStack_9c;
  int iStack_94;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int iStack_80;
  int *piStack_78;
  undefined1 *puStack_74;
  undefined1 auStack_6c [36];
  undefined1 *puStack_48;
  undefined1 auStack_40 [28];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendCheckPhoneNetwork: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  iVar6 = PXCService::sendCMD(this_00,0x10410,(void *)0x0,0);
  if (iVar6 == 0) {
    iVar6 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_108,(ABuffer *)(this_00 + 0x28));
    if ((iVar6 == 0) && (aiStack_108[0] == 0x10411)) {
      iVar6 = *(int *)(this_00 + 0x28);
      iVar12 = *(int *)(this_00 + 0x30);
      if (iVar12 != 0) {
        Json::Reader::Reader((Reader *)apvStack_c4);
        Json::Value::Value(aVStack_f8,0);
        apuStack_dc[0] = auStack_d4;
        FUN_000fd9bc((string *)apuStack_dc,iVar12,iVar6 + iVar12);
        iVar6 = Json::Reader::parse((Reader *)apvStack_c4,(string *)apuStack_dc,aVStack_f8,true);
        if (apuStack_dc[0] != auStack_d4) {
          operator_delete(apuStack_dc[0]);
        }
        if (iVar6 != 0) {
          pVVar8 = (Value *)Json::Value::operator[](aVStack_f8,"status");
          iVar6 = Json::Value::isBool(pVVar8);
          if (iVar6 != 0) {
            pVVar8 = (Value *)Json::Value::operator[](aVStack_f8,"status");
            bVar5 = (bool)Json::Value::asBool(pVVar8);
            *param_1 = bVar5;
          }
        }
        Json::Value::~Value(aVStack_f8);
        if (puStack_48 != auStack_40) {
          operator_delete(puStack_48);
        }
        piVar1 = piStack_88;
        piVar2 = piStack_78;
        piVar10 = piStack_88;
        piVar3 = piStack_78;
        piVar4 = piStack_88;
        if (puStack_74 != auStack_6c) {
          operator_delete(puStack_74);
          piVar1 = piStack_88;
          piVar2 = piStack_78;
          piVar10 = piStack_88;
          piVar3 = piStack_78;
          piVar4 = piStack_88;
        }
        while( true ) {
          piStack_88 = piVar4;
          piStack_78 = piVar3;
          piVar3 = piStack_78;
          piVar4 = piStack_88;
          piVar10 = piVar10 + 1;
          if (piStack_78 <= piVar10) break;
          iVar6 = *piVar10;
          iVar12 = iVar6 + 0x1e0;
          piStack_88 = piVar1;
          piStack_78 = piVar2;
          do {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
            iVar6 = iVar6 + 0x28;
            piVar1 = piStack_88;
            piVar2 = piStack_78;
          } while (iVar12 != iVar6);
        }
        bVar5 = piStack_88 == piStack_78;
        iVar6 = iStack_94;
        piStack_88 = piVar1;
        piStack_78 = piVar2;
        if (bVar5) {
          for (; iVar6 != iStack_84; iVar6 = iVar6 + 0x28) {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
          }
        }
        else {
          for (; iVar6 != iStack_8c; iVar6 = iVar6 + 0x28) {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
          }
          for (iVar6 = iStack_80; iStack_84 != iVar6; iVar6 = iVar6 + 0x28) {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
          }
        }
        if (pvStack_9c != (void *)0x0) {
          if (piStack_88 < piStack_78 + 1) {
            do {
              piVar10 = piStack_88 + 1;
              operator_delete((void *)*piStack_88);
              piStack_88 = piVar10;
            } while (piVar10 < piStack_78 + 1);
          }
          operator_delete(pvStack_9c);
        }
        uVar9 = 0;
        if (apvStack_c4[0] != (void *)0x0) {
          if (puStack_b0 < (undefined4 *)(iStack_a0 + 4)) {
            do {
              puVar11 = puStack_b0 + 1;
              operator_delete((void *)*puStack_b0);
              puStack_b0 = puVar11;
            } while (puVar11 < (undefined4 *)(iStack_a0 + 4));
          }
          operator_delete(apvStack_c4[0]);
        }
        goto LAB_0010272e;
      }
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar7 = "C2PService";
      }
      else {
        pcVar7 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckPhoneNetwork: recv data failed, {length: %d}",pcVar7,iVar6);
    }
    else {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar7 = "C2PService";
      }
      else {
        pcVar7 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckPhoneNetwork: recv rlyCmd failed",pcVar7);
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar7 = "C2PService";
    }
    else {
      pcVar7 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCheckPhoneNetwork: sendCMD failed, {cmdType=0x%X}",pcVar7,0x10410);
  }
  uVar9 = 0xfffffffd;
LAB_0010272e:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar9;
}
