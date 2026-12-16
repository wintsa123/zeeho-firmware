// 功能：C2PService：查询 时间。
// 名称：queryTime
// 地址：0x102e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::queryTime(unsigned long long&, unsigned long long&, char*, unsigned int,
   char*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::queryTime
          (C2PService *this,ulonglong *param_1,ulonglong *param_2,char *param_3,uint param_4,
          char *param_5,uint param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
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
  iVar5 = PXCService::sendCMD((PXCService *)this,0x10450,(void *)0x0,0);
  if (iVar5 == 0) {
    iVar5 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_108,(ABuffer *)(this + 0x28));
    if ((iVar5 == 0) && (local_108[0] == 0x10451)) {
      iVar5 = *(int *)(this + 0x28);
      iVar12 = *(int *)(this + 0x30);
      if (iVar12 != 0) {
        Json::Reader::Reader((Reader *)local_c4);
        Json::Value::Value(aVStack_f8,0);
        local_dc[0] = auStack_d4;
        FUN_000fd9bc((string *)local_dc,iVar12,iVar5 + iVar12);
        iVar5 = Json::Reader::parse((Reader *)local_c4,(string *)local_dc,aVStack_f8,true);
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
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
            pcVar6 = (char *)Json::Value::asCString(pVVar7);
            snprintf(param_3,param_4,"%s",pcVar6);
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
            pcVar6 = (char *)Json::Value::asCString(pVVar7);
            snprintf(param_5,param_6,"%s",pcVar6);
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
          iVar12 = iVar5 + 0x1e0;
          local_88 = piVar1;
          local_78 = piVar2;
          do {
            if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
              operator_delete(*(void **)(iVar5 + 0xc));
            }
            iVar5 = iVar5 + 0x28;
            piVar1 = local_88;
            piVar2 = local_78;
          } while (iVar12 != iVar5);
        }
        bVar13 = local_88 == local_78;
        iVar5 = local_94;
        local_88 = piVar1;
        local_78 = piVar2;
        if (bVar13) {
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
        uVar11 = 0;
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
        goto LAB_00102e7a;
      }
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]queryTime: recv data failed, {length: %d}",pcVar6,iVar5);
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
    ecLog(1,4,"ERROR","[%s]queryTime: sendCMD failed, {cmdType=0x%X}",pcVar6,0x10450);
  }
  uVar11 = 0xfffffffd;
LAB_00102e7a:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar11;
}
