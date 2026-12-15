// 功能：PXC：检查 PhoneAppNetworkingCapability。
// 名称：checkPhoneAppNetworkingCapability
// 地址：0xfd1a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::checkPhoneAppNetworkingCapability(int*) */

undefined4 __thiscall CarbitECSDK::PXC::checkPhoneAppNetworkingCapability(PXC *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  PXCService *this_00;
  int iVar5;
  char *pcVar6;
  Value *pVVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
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
    ecLog(1,4,"ERROR","[PXC]checkPhoneAppNetworkingCapability: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  *param_1 = 0;
  iVar5 = PXCService::sendCMD(this_00,0x10750,(void *)0x0,0);
  if (iVar5 == 0) {
    iVar5 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_108,(ABuffer *)(this_00 + 0x28));
    if (iVar5 == 0) {
      uVar8 = 0;
      if (aiStack_108[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_0029ecec,"[C2PService]checkAppNetworkingCapability: no support");
        goto LAB_00106958;
      }
      if (aiStack_108[0] == 0x10751) {
        iVar5 = *(int *)(this_00 + 0x28);
        iVar11 = *(int *)(this_00 + 0x30);
        if (iVar11 != 0) {
          Json::Reader::Reader((Reader *)apvStack_c4);
          Json::Value::Value(aVStack_f8,0);
          apuStack_dc[0] = auStack_d4;
          FUN_000fd9bc((string *)apuStack_dc,iVar11,iVar5 + iVar11);
          iVar5 = Json::Reader::parse((Reader *)apvStack_c4,(string *)apuStack_dc,aVStack_f8,true);
          if (apuStack_dc[0] != auStack_d4) {
            operator_delete(apuStack_dc[0]);
          }
          if (iVar5 != 0) {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"status");
            iVar5 = Json::Value::isInt(pVVar7);
            if (iVar5 != 0) {
              pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"status");
              iVar5 = Json::Value::asInt(pVVar7);
              *param_1 = iVar5;
            }
          }
          Json::Value::~Value(aVStack_f8);
          if (puStack_48 != auStack_40) {
            operator_delete(puStack_48);
          }
          piVar1 = piStack_88;
          piVar2 = piStack_78;
          piVar9 = piStack_88;
          piVar3 = piStack_78;
          piVar4 = piStack_88;
          if (puStack_74 != auStack_6c) {
            operator_delete(puStack_74);
            piVar1 = piStack_88;
            piVar2 = piStack_78;
            piVar9 = piStack_88;
            piVar3 = piStack_78;
            piVar4 = piStack_88;
          }
          while( true ) {
            piStack_88 = piVar4;
            piStack_78 = piVar3;
            piVar3 = piStack_78;
            piVar4 = piStack_88;
            piVar9 = piVar9 + 1;
            if (piStack_78 <= piVar9) break;
            iVar5 = *piVar9;
            iVar11 = iVar5 + 0x1e0;
            piStack_88 = piVar1;
            piStack_78 = piVar2;
            do {
              if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
                operator_delete(*(void **)(iVar5 + 0xc));
              }
              iVar5 = iVar5 + 0x28;
              piVar1 = piStack_88;
              piVar2 = piStack_78;
            } while (iVar11 != iVar5);
          }
          bVar12 = piStack_88 == piStack_78;
          iVar5 = iStack_94;
          piStack_88 = piVar1;
          piStack_78 = piVar2;
          if (bVar12) {
            for (; iVar5 != iStack_84; iVar5 = iVar5 + 0x28) {
              if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
                operator_delete(*(void **)(iVar5 + 0xc));
              }
            }
          }
          else {
            for (; iVar5 != iStack_8c; iVar5 = iVar5 + 0x28) {
              if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
                operator_delete(*(void **)(iVar5 + 0xc));
              }
            }
            for (iVar5 = iStack_80; iStack_84 != iVar5; iVar5 = iVar5 + 0x28) {
              if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
                operator_delete(*(void **)(iVar5 + 0xc));
              }
            }
          }
          if (pvStack_9c != (void *)0x0) {
            if (piStack_88 < piStack_78 + 1) {
              do {
                piVar9 = piStack_88 + 1;
                operator_delete((void *)*piStack_88);
                piStack_88 = piVar9;
              } while (piVar9 < piStack_78 + 1);
            }
            operator_delete(pvStack_9c);
          }
          if (apvStack_c4[0] != (void *)0x0) {
            if (puStack_b0 < (undefined4 *)(iStack_a0 + 4)) {
              do {
                puVar10 = puStack_b0 + 1;
                operator_delete((void *)*puStack_b0);
                puStack_b0 = puVar10;
              } while (puVar10 < (undefined4 *)(iStack_a0 + 4));
            }
            operator_delete(apvStack_c4[0]);
          }
          goto LAB_00106958;
        }
        if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
          pcVar6 = "C2PService";
        }
        else {
          pcVar6 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
        }
        ecLog(1,4,"ERROR","[%s]checkAppNetworkingCapability: recv data failed, {length: %d}",pcVar6,
              iVar5);
      }
      else {
        ecLog(1,4,"ERROR","[C2PService]checkAppNetworkingCapability: recv wrong rly cmd=OX%X",
              aiStack_108[0]);
      }
    }
    else {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]checkAppNetworkingCapability: recv rlyCmd failed",pcVar6);
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar6 = "C2PService";
    }
    else {
      pcVar6 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]checkAppNetworkingCapability: sendCMD failed, {cmdType=0x%X}",pcVar6,
          0x10750);
  }
  uVar8 = 0xfffffffd;
LAB_00106958:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar8;
}
