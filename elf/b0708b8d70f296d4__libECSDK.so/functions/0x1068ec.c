// 功能：C2PService：检查 AppNetworkingCapability。
// 名称：checkAppNetworkingCapability
// 地址：0x1068ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::checkAppNetworkingCapability(int*) */

undefined4 __thiscall
CarbitECSDK::C2PService::checkAppNetworkingCapability(C2PService *this,int *param_1)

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
  *param_1 = 0;
  iVar5 = PXCService::sendCMD((PXCService *)this,0x10750,(void *)0x0,0);
  if (iVar5 == 0) {
    iVar5 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_108,(ABuffer *)(this + 0x28));
    if (iVar5 == 0) {
      uVar8 = 0;
      if (local_108[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_0029ecec,"[C2PService]checkAppNetworkingCapability: no support");
        goto LAB_00106958;
      }
      if (local_108[0] == 0x10751) {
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
            iVar5 = Json::Value::isInt(pVVar7);
            if (iVar5 != 0) {
              pVVar7 = (Value *)Json::Value::operator[](aVStack_f8,"status");
              iVar5 = Json::Value::asInt(pVVar7);
              *param_1 = iVar5;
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
          goto LAB_00106958;
        }
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar6 = "C2PService";
        }
        else {
          pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]checkAppNetworkingCapability: recv data failed, {length: %d}",pcVar6,
              iVar5);
      }
      else {
        ecLog(1,4,"ERROR","[C2PService]checkAppNetworkingCapability: recv wrong rly cmd=OX%X",
              local_108[0]);
      }
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "C2PService";
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]checkAppNetworkingCapability: recv rlyCmd failed",pcVar6);
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar6 = "C2PService";
    }
    else {
      pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]checkAppNetworkingCapability: sendCMD failed, {cmdType=0x%X}",pcVar6,
          0x10750);
  }
  uVar8 = 0xfffffffd;
LAB_00106958:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar8;
}
