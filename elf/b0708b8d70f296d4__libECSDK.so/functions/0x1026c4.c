// 功能：C2PService：发送 CheckPhoneNetwork。
// 名称：sendCheckPhoneNetwork
// 地址：0x1026c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendCheckPhoneNetwork(bool&) */

undefined4 __thiscall CarbitECSDK::C2PService::sendCheckPhoneNetwork(C2PService *this,bool *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  Value *pVVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_108 [4];
  Value aVStack_f8 [28];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  void *local_c4 [5];
  undefined4 *local_b0;
  int local_a0;
  void *local_9c;
  int local_94;
  int local_8c;
  int *local_88;
  int local_84;
  int local_80;
  int *local_78;
  undefined1 *local_74;
  undefined1 auStack_6c [36];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  iVar6 = PXCService::sendCMD((PXCService *)this,0x10410,(void *)0x0,0);
  if (iVar6 == 0) {
    iVar6 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_108,(ABuffer *)(this + 0x28));
    if ((iVar6 == 0) && (local_108[0] == 0x10411)) {
      iVar6 = *(int *)(this + 0x28);
      iVar12 = *(int *)(this + 0x30);
      if (iVar12 != 0) {
        Json::Reader::Reader((Reader *)local_c4);
        Json::Value::Value(aVStack_f8,0);
        local_dc[0] = auStack_d4;
        FUN_000fd9bc((string *)local_dc,iVar12,iVar6 + iVar12);
        iVar6 = Json::Reader::parse((Reader *)local_c4,(string *)local_dc,aVStack_f8,true);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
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
        if (local_48 != auStack_40) {
          operator_delete(local_48);
        }
        piVar1 = local_88;
        piVar2 = local_78;
        piVar10 = local_88;
        piVar3 = local_78;
        piVar4 = local_88;
        if (local_74 != auStack_6c) {
          operator_delete(local_74);
          piVar1 = local_88;
          piVar2 = local_78;
          piVar10 = local_88;
          piVar3 = local_78;
          piVar4 = local_88;
        }
        while( true ) {
          local_88 = piVar4;
          local_78 = piVar3;
          piVar3 = local_78;
          piVar4 = local_88;
          piVar10 = piVar10 + 1;
          if (local_78 <= piVar10) break;
          iVar6 = *piVar10;
          iVar12 = iVar6 + 0x1e0;
          local_88 = piVar1;
          local_78 = piVar2;
          do {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
            iVar6 = iVar6 + 0x28;
            piVar1 = local_88;
            piVar2 = local_78;
          } while (iVar12 != iVar6);
        }
        bVar5 = local_88 == local_78;
        iVar6 = local_94;
        local_88 = piVar1;
        local_78 = piVar2;
        if (bVar5) {
          for (; iVar6 != local_84; iVar6 = iVar6 + 0x28) {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
          }
        }
        else {
          for (; iVar6 != local_8c; iVar6 = iVar6 + 0x28) {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
          }
          for (iVar6 = local_80; local_84 != iVar6; iVar6 = iVar6 + 0x28) {
            if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
              operator_delete(*(void **)(iVar6 + 0xc));
            }
          }
        }
        if (local_9c != (void *)0x0) {
          if (local_88 < local_78 + 1) {
            do {
              piVar10 = local_88 + 1;
              operator_delete((void *)*local_88);
              local_88 = piVar10;
            } while (piVar10 < local_78 + 1);
          }
          operator_delete(local_9c);
        }
        uVar9 = 0;
        if (local_c4[0] != (void *)0x0) {
          if (local_b0 < (undefined4 *)(local_a0 + 4)) {
            do {
              puVar11 = local_b0 + 1;
              operator_delete((void *)*local_b0);
              local_b0 = puVar11;
            } while (puVar11 < (undefined4 *)(local_a0 + 4));
          }
          operator_delete(local_c4[0]);
        }
        goto LAB_0010272e;
      }
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar7 = "C2PService";
      }
      else {
        pcVar7 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckPhoneNetwork: recv data failed, {length: %d}",pcVar7,iVar6);
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar7 = "C2PService";
      }
      else {
        pcVar7 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckPhoneNetwork: recv rlyCmd failed",pcVar7);
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar7 = "C2PService";
    }
    else {
      pcVar7 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCheckPhoneNetwork: sendCMD failed, {cmdType=0x%X}",pcVar7,0x10410);
  }
  uVar9 = 0xfffffffd;
LAB_0010272e:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar9;
}
