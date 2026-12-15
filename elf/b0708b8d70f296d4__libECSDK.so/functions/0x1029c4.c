// 功能：C2PService：查询 GPS。
// 名称：queryGPS
// 地址：0x1029c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::queryGPS(bool&, CarbitECSDK::ECGPSInfo&) */

undefined4 __thiscall
CarbitECSDK::C2PService::queryGPS(C2PService *this,bool *param_1,ECGPSInfo *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  Value *pVVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar13;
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

  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  *param_1 = false;
  memset(param_2,0,0x30);
  iVar5 = PXCService::sendCMD((PXCService *)this,0x10430,(void *)0x0,0);
  if (iVar5 == 0) {
    iVar5 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_108,(ABuffer *)(this + 0x28));
    if ((iVar5 == 0) && (local_108[0] == 0x10431)) {
      iVar5 = *(int *)(this + 0x28);
      iVar11 = *(int *)(this + 0x30);
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)local_c4);
        Json::Value::Value(aVStack_f8,0);
        local_dc[0] = auStack_d4;
        FUN_000fd9bc((string *)local_dc,iVar11,iVar5 + iVar11);
        iVar5 = Json::Reader::parse((Reader *)local_c4,(string *)local_dc,aVStack_f8,true);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
        if (iVar5 != 0) {
          pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"status");
          iVar5 = Json::Value::isBool(pVVar7);
          if (iVar5 != 0) {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"longitude");
            iVar5 = Json::Value::isDouble(pVVar7);
            if (iVar5 != 0) {
              pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"latitude");
              iVar5 = Json::Value::isDouble(pVVar7);
              if (iVar5 != 0) {
                pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"status");
                iVar5 = Json::Value::asBool(pVVar7);
                *param_1 = SUB41(iVar5,0);
                if (iVar5 != 0) {
                  pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"altitude");
                  iVar5 = Json::Value::isDouble(pVVar7);
                  if (iVar5 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"altitude");
                    uVar8 = Json::Value::asDouble(pVVar7);
                    *(ulonglong *)param_2 = CONCAT44(extraout_s1,uVar8);
                  }
                  pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"speed");
                  iVar5 = Json::Value::isDouble(pVVar7);
                  if (iVar5 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"speed");
                    uVar8 = Json::Value::asDouble(pVVar7);
                    *(ulonglong *)(param_2 + 8) = CONCAT44(extraout_s1_00,uVar8);
                  }
                  pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"course");
                  iVar5 = Json::Value::isDouble(pVVar7);
                  if (iVar5 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"course");
                    uVar8 = Json::Value::asDouble(pVVar7);
                    *(ulonglong *)(param_2 + 0x10) = CONCAT44(extraout_s1_01,uVar8);
                  }
                  pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"time");
                  iVar5 = Json::Value::isUInt64(pVVar7);
                  if (iVar5 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"time");
                    uVar13 = Json::Value::asUInt64(pVVar7);
                    *(undefined8 *)(param_2 + 0x18) = uVar13;
                  }
                  pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"longitude");
                  iVar5 = Json::Value::isDouble(pVVar7);
                  if (iVar5 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"longitude");
                    uVar8 = Json::Value::asDouble(pVVar7);
                    *(ulonglong *)(param_2 + 0x20) = CONCAT44(extraout_s1_02,uVar8);
                  }
                  pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"latitude");
                  iVar5 = Json::Value::isDouble(pVVar7);
                  if (iVar5 != 0) {
                    pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"latitude");
                    uVar8 = Json::Value::asDouble(pVVar7);
                    *(ulonglong *)(param_2 + 0x28) = CONCAT44(extraout_s1_03,uVar8);
                  }
                }
              }
            }
          }
        }
        Json::Value::~Value(aVStack_f8);
        if (local_48 != auStack_40) {
          operator_delete(local_48);
        }
        piVar1 = local_88;
        piVar2 = local_78;
        piVar9 = local_88;
        piVar3 = local_78;
        piVar4 = local_88;
        if (local_74 != auStack_6c) {
          operator_delete(local_74);
          piVar1 = local_88;
          piVar2 = local_78;
          piVar9 = local_88;
          piVar3 = local_78;
          piVar4 = local_88;
        }
        while( true ) {
          local_88 = piVar4;
          local_78 = piVar3;
          piVar3 = local_78;
          piVar4 = local_88;
          piVar9 = piVar9 + 1;
          if (local_78 <= piVar9) break;
          iVar5 = *piVar9;
          iVar11 = iVar5 + 0x1e0;
          local_88 = piVar1;
          local_78 = piVar2;
          do {
            if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
              operator_delete(*(void **)(iVar5 + 0xc));
            }
            iVar5 = iVar5 + 0x28;
            piVar1 = local_88;
            piVar2 = local_78;
          } while (iVar11 != iVar5);
        }
        bVar12 = local_88 == local_78;
        iVar5 = local_94;
        local_88 = piVar1;
        local_78 = piVar2;
        if (bVar12) {
          for (; iVar5 != local_84; iVar5 = iVar5 + 0x28) {
            if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
              operator_delete(*(void **)(iVar5 + 0xc));
            }
          }
        }
        else {
          for (; iVar5 != local_8c; iVar5 = iVar5 + 0x28) {
            if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
              operator_delete(*(void **)(iVar5 + 0xc));
            }
          }
          for (iVar5 = local_80; local_84 != iVar5; iVar5 = iVar5 + 0x28) {
            if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
              operator_delete(*(void **)(iVar5 + 0xc));
            }
          }
        }
        if (local_9c != (void *)0x0) {
          if (local_88 < local_78 + 1) {
            do {
              piVar9 = local_88 + 1;
              operator_delete((void *)*local_88);
              local_88 = piVar9;
            } while (piVar9 < local_78 + 1);
          }
          operator_delete(local_9c);
        }
        uVar8 = 0;
        if (local_c4[0] != (void *)0x0) {
          if (local_b0 < (undefined4 *)(local_a0 + 4)) {
            do {
              puVar10 = local_b0 + 1;
              operator_delete((void *)*local_b0);
              local_b0 = puVar10;
            } while (puVar10 < (undefined4 *)(local_a0 + 4));
          }
          operator_delete(local_c4[0]);
        }
        goto LAB_00102a40;
      }
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv data failed, {length: %d}",pcVar6,iVar5);
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv rlyCmd failed",pcVar6);
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar6 = "C2PService";
    }
    else {
      pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]queryGPS: sendCMD failed, {cmdType=0x%X}",pcVar6,0x10430);
  }
  uVar8 = 0xfffffffd;
LAB_00102a40:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar8;
}
