// 功能：PXC：查询 时间。
// 名称：queryTime
// 地址：0xfcc94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::queryTime(unsigned long long&, unsigned long long&, char*, unsigned int, char*,
   unsigned int) */

undefined4 __thiscall
CarbitECSDK::PXC::queryTime
          (PXC *this,ulonglong *param_1,ulonglong *param_2,char *param_3,uint param_4,char *param_5,
          uint param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  PXCService *this_00;
  int iVar5;
  char *pcVar6;
  Value *pVVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  ulonglong uVar15;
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
    ecLog(1,4,"ERROR","[PXC]queryTime: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  iVar5 = PXCService::sendCMD(this_00,0x10450,(void *)0x0,0);
  if (iVar5 == 0) {
    iVar5 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_108,(ABuffer *)(this_00 + 0x28));
    if ((iVar5 == 0) && (aiStack_108[0] == 0x10451)) {
      iVar5 = *(int *)(this_00 + 0x28);
      iVar12 = *(int *)(this_00 + 0x30);
      if (iVar12 != 0) {
        Json::Reader::Reader((Reader *)apvStack_c4);
        Json::Value::Value(aVStack_f8,0);
        apuStack_dc[0] = auStack_d4;
        FUN_000fd9bc((string *)apuStack_dc,iVar12,iVar5 + iVar12);
        iVar5 = Json::Reader::parse((Reader *)apvStack_c4,(string *)apuStack_dc,aVStack_f8,true);
        if (apuStack_dc[0] != auStack_d4) {
          operator_delete(apuStack_dc[0]);
        }
        if (iVar5 != 0) {
          pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"time");
          iVar5 = Json::Value::isUInt64(pVVar7);
          if (iVar5 == 0) {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"time");
            iVar5 = Json::Value::isDouble(pVVar7);
            if (iVar5 != 0) {
              pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"time");
              uVar14 = Json::Value::asDouble(pVVar7);
              uVar15 = __aeabi_d2ulz((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
              goto LAB_00102f52;
            }
          }
          else {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"time");
            uVar15 = Json::Value::asUInt64(pVVar7);
LAB_00102f52:
            *param_1 = uVar15;
          }
          pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"currentTime");
          iVar5 = Json::Value::isUInt64(pVVar7);
          if (iVar5 == 0) {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"currentTime");
            iVar5 = Json::Value::isDouble(pVVar7);
            if (iVar5 != 0) {
              pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"currentTime");
              uVar14 = Json::Value::asDouble(pVVar7);
              uVar15 = __aeabi_d2ulz((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
              goto LAB_00102f78;
            }
          }
          else {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"currentTime");
            uVar15 = Json::Value::asUInt64(pVVar7);
LAB_00102f78:
            *param_2 = uVar15;
          }
          pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"currentTimeZone");
          iVar5 = Json::Value::isString(pVVar7);
          if (iVar5 != 0) {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"currentTimeZone");
            uVar11 = Json::Value::asCString(pVVar7);
            snprintf(param_3,param_4,"%s",uVar11);
          }
          pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"dateTime");
          uVar8 = Json::Value::isString(pVVar7);
          if (param_5 == (char *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar8 & 1;
          }
          if (uVar8 != 0) {
            pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"dateTime");
            uVar11 = Json::Value::asCString(pVVar7);
            snprintf(param_5,param_6,"%s",uVar11);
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
          iVar12 = iVar5 + 0x1e0;
          piStack_88 = piVar1;
          piStack_78 = piVar2;
          do {
            if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
              operator_delete(*(void **)(iVar5 + 0xc));
            }
            iVar5 = iVar5 + 0x28;
            piVar1 = piStack_88;
            piVar2 = piStack_78;
          } while (iVar12 != iVar5);
        }
        bVar13 = piStack_88 == piStack_78;
        iVar5 = iStack_94;
        piStack_88 = piVar1;
        piStack_78 = piVar2;
        if (bVar13) {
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
        uVar11 = 0;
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
        goto LAB_00102e7a;
      }
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]queryTime: recv data failed, {length: %d}",pcVar6,iVar5);
    }
    else {
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]queryGPS: recv rlyCmd failed",pcVar6);
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar6 = "C2PService";
    }
    else {
      pcVar6 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]queryTime: sendCMD failed, {cmdType=0x%X}",pcVar6,0x10450);
  }
  uVar11 = 0xfffffffd;
LAB_00102e7a:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar11;
}
