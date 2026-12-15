// 功能：实现 CsrBtHoghPrimHandler：处理相关业务逻辑；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut、CsrBtHoghAddConnInst，操作全局量 LAB_000df330、LAB_002e8ab6，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHoghPrimHandler
// 地址：0x2e89f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */

void CsrBtHoghPrimHandler(short *param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  iVar5 = __stack_chk_guard;
  switch(*param_2) {
  case 0:
    sVar6 = param_2[1];
    if (*param_1 == -1) {
      if (sVar6 == -1) {
        uVar11 = 7;
      }
      else {
        uVar11 = 0;
        *param_1 = sVar6;
      }
    }
    else {
      uVar11 = 5;
    }
    iVar8 = __stack_chk_guard;
    if (iVar5 == __stack_chk_guard) {
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      iVar5 = __stack_chk_guard;
      puVar9[2] = 0x34;
      puVar9[1] = uVar11;
      *puVar9 = 0x8000;
      if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
LAB_000df330:
      CsrSchedMessagePut(sVar6,0x139,puVar9);
      return;
    }
    break;
  case 1:
    iVar8 = CsrBtHoghAddConnInst(param_1,param_2 + 2);
    if (iVar8 == 0) {
      uVar13 = 9;
      uVar10 = 0;
    }
    else {
      uVar13 = 8;
      if (*(int *)(iVar8 + 8) == 0) {
        uVar11 = param_2[9];
        *(undefined2 *)(iVar8 + 0x28) = param_2[8];
        *(undefined2 *)(iVar8 + 0x42) = uVar11;
        uVar13 = CsrBtGattRegisterReq_struct(CSR_BT_HOGH_IFACEQUEUE,*(undefined1 *)(iVar8 + 0xc));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        uVar13 = 0;
      }
      uVar10 = *(undefined1 *)(iVar8 + 0xc);
    }
    CsrBtHoghAddDeviceCfmSend(*param_1,uVar10,param_2 + 2,uVar13,0x34);
    goto LAB_002e8ab6;
  case 2:
    iVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (iVar8 == 0) {
      uVar11 = 4;
    }
    else {
      if (*(char *)(iVar8 + 0x38) != '\0') {
        uVar11 = param_2[5];
        uVar3 = param_2[6];
        *(undefined2 *)(iVar8 + 0x3a) = param_2[4];
        uVar2 = param_2[7];
        *(undefined2 *)(iVar8 + 0x3c) = uVar11;
        *(undefined2 *)(iVar8 + 0x3e) = uVar3;
        *(undefined2 *)(iVar8 + 0x40) = uVar2;
      }
      if ((*(short *)(iVar8 + 0x46) != param_2[2]) || (*(short *)(iVar8 + 0x48) != param_2[3])) {
        *(undefined1 *)(iVar8 + 0x44) = 1;
        uVar11 = param_2[3];
        *(undefined2 *)(iVar8 + 0x46) = param_2[2];
        *(undefined2 *)(iVar8 + 0x48) = uVar11;
      }
      if (*(byte *)(iVar8 + 0x26) == 4) {
        if (*(char *)(iVar8 + 0x38) != '\0') {
          uVar13 = CsrBtGattParamConnUpdateReq_struct
                             (*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x1c),
                              *(undefined2 *)(iVar8 + 0x3a),*(undefined2 *)(iVar8 + 0x3c),
                              *(undefined2 *)(iVar8 + 0x3e),*(undefined2 *)(iVar8 + 0x40),0,0,1,0);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        }
        if (*(char *)(iVar8 + 0x44) != '\0') {
          CsrBtHoghWriteScanParams(iVar8);
        }
        CsrBtHoghConfigureIdleTimer(iVar8);
        uVar11 = 0;
      }
      else if (*(byte *)(iVar8 + 0x26) - 5 < 2) {
        uVar13 = CsrBtGattParamConnectionReq_struct
                           (*(undefined4 *)(iVar8 + 8),*(undefined2 *)(iVar8 + 0x46),
                            *(undefined2 *)(iVar8 + 0x48),*(undefined2 *)(iVar8 + 0x3a),
                            *(undefined2 *)(iVar8 + 0x3c),*(undefined2 *)(iVar8 + 0x3e),
                            *(undefined2 *)(iVar8 + 0x40),*(undefined2 *)(iVar8 + 0x42),0xa0,0xa0,
                            499,10,0xc80);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
      }
    }
    iVar8 = __stack_chk_guard;
    if (iVar5 == __stack_chk_guard) {
      uVar10 = *(undefined1 *)(param_2 + 1);
      sVar6 = *param_1;
      puVar9 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar9 + 1) = uVar10;
      iVar5 = __stack_chk_guard;
      puVar9[2] = uVar11;
      puVar9[3] = 0x34;
      *puVar9 = 0x8003;
      if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000df330;
    }
    break;
  case 3:
    iVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (iVar8 == 0) {
      uVar11 = 4;
    }
    else {
      uVar11 = param_2[3];
      *(undefined2 *)(iVar8 + 0x2a) = param_2[2];
      *(undefined2 *)(iVar8 + 0x30) = uVar11;
      if (*(char *)(iVar8 + 0x26) == '\x04') {
        CsrBtHoghConfigureIdleTimer();
        uVar11 = 0;
      }
      else if (*(char *)(iVar8 + 0x26) == '\x05') {
        CsrBtHoghConfigureReconnectTimer();
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
      }
    }
    iVar8 = __stack_chk_guard;
    if (iVar5 == __stack_chk_guard) {
      uVar10 = *(undefined1 *)(param_2 + 1);
      sVar6 = *param_1;
      puVar9 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar9 + 1) = uVar10;
      iVar5 = __stack_chk_guard;
      puVar9[2] = uVar11;
      puVar9[3] = 0x34;
      *puVar9 = 0x8004;
      if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000df330;
    }
    break;
  case 4:
    iVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (iVar8 == 0) {
      uVar11 = 4;
    }
    else {
      *(undefined2 *)(iVar8 + 0x24) = param_2[2];
      if (*(char *)(iVar8 + 0x26) == '\x04') {
        uVar13 = CsrBtGattSecurityReq_struct
                           (*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x1c));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
        CsrBtHoghConfigureIdleTimer(iVar8);
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
      }
    }
    iVar8 = __stack_chk_guard;
    if (iVar5 == __stack_chk_guard) {
      uVar10 = *(undefined1 *)(param_2 + 1);
      sVar6 = *param_1;
      puVar9 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar9 + 1) = uVar10;
      iVar5 = __stack_chk_guard;
      puVar9[2] = uVar11;
      puVar9[3] = 0x34;
      *puVar9 = 0x8005;
      if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000df330;
    }
    break;
  case 5:
    iVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (iVar8 == 0) {
      uVar13 = 4;
    }
    else if (*(char *)(iVar8 + 0x26) == '\x04') {
      iVar7 = CsrCmnListGetFromIndex(iVar8 + 0x50,*(undefined1 *)((int)param_2 + 3));
      if (iVar7 == 0) {
        uVar13 = 6;
      }
      else {
        iVar7 = CsrBtHoghFindReportInfoByIdType
                          (iVar7,*(undefined1 *)((int)param_2 + 5),*(undefined1 *)(param_2 + 2));
        if (iVar7 != 0) {
          uVar13 = CsrBtGattReadReq_struct
                             (*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0x1c),
                              *(undefined2 *)(iVar7 + 8),0,0);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
          uVar11 = *(undefined2 *)(iVar7 + 8);
          iVar7 = iVar8 + 0x70;
LAB_002e8e56:
          CsrBtHoghSavePrim(iVar7,*param_2,uVar11);
          if (iVar5 == __stack_chk_guard) {
            CsrBtHoghConfigureIdleTimer(iVar8);
            return;
          }
          break;
        }
        uVar13 = 2;
      }
      CsrBtHoghConfigureIdleTimer(iVar8);
    }
    else {
      uVar13 = 1;
    }
    CsrBtHoghGetReportIndSend
              (*param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 2),*(undefined1 *)((int)param_2 + 5),0,0,uVar13,0x34);
    goto LAB_002e8ab6;
  case 6:
    iVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (iVar8 == 0) {
      uVar13 = 4;
    }
    else if (*(char *)(iVar8 + 0x26) == '\x04') {
      iVar7 = CsrCmnListGetFromIndex(iVar8 + 0x50,*(undefined1 *)((int)param_2 + 3));
      if (iVar7 == 0) {
        uVar13 = 6;
      }
      else {
        iVar7 = CsrBtHoghFindReportInfoByIdType
                          (iVar7,*(undefined1 *)((int)param_2 + 5),*(undefined1 *)(param_2 + 2));
        if (iVar7 == 0) {
          uVar13 = 2;
        }
        else {
          if (*(char *)(iVar7 + 0xb) != '\a') {
            puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
            uVar11 = *(undefined2 *)(iVar7 + 8);
            uVar3 = param_2[3];
            *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_2 + 4);
            uVar12 = *(undefined4 *)(iVar8 + 8);
            *puVar9 = uVar11;
            uVar13 = *(undefined4 *)(iVar8 + 0x1c);
            puVar9[2] = uVar3;
            puVar9[1] = 0;
            uVar13 = CsrBtGattWriteReq_struct(uVar12,uVar13,0,1,puVar9);
            CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
            uVar11 = *(undefined2 *)(iVar7 + 8);
LAB_002e8e52:
            iVar7 = iVar8 + 0x88;
            goto LAB_002e8e56;
          }
          uVar13 = 7;
        }
      }
      CsrBtHoghConfigureIdleTimer(iVar8);
    }
    else {
      uVar13 = 1;
    }
    CsrBtHoghSetReportCfmSend
              (*param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 2),*(undefined1 *)((int)param_2 + 5),uVar13,0x34);
    if (iVar5 == __stack_chk_guard) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      return;
    }
    break;
  case 7:
    iVar8 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    if (iVar8 == 0) {
      uVar13 = 4;
    }
    else if (*(char *)(iVar8 + 0x26) == '\x04') {
      iVar7 = CsrCmnListGetFromIndex(iVar8 + 0x50,*(undefined1 *)((int)param_2 + 3));
      if (iVar7 == 0) {
        uVar13 = 6;
      }
      else {
        if (*(short *)(iVar7 + 0x12) != 0) {
          if (*(char *)(param_2 + 2) == '\0') {
            uVar4 = *(ushort *)(iVar7 + 10) & 0x70;
          }
          else {
            if (*(char *)(param_2 + 2) != '\x01') goto LAB_002e8f42;
            uVar4 = *(ushort *)(iVar7 + 10) & 0xe;
          }
          if (uVar4 != 0) {
            puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
            uVar11 = *(undefined2 *)(iVar7 + 0x12);
            puVar9[1] = 0;
            *puVar9 = uVar11;
            puVar9[2] = 1;
            uVar13 = CsrMemDup(param_2 + 2,1);
            uVar14 = *(undefined4 *)(iVar8 + 8);
            uVar12 = *(undefined4 *)(iVar8 + 0x1c);
            *(undefined4 *)(puVar9 + 4) = uVar13;
            uVar13 = CsrBtGattWriteReq_struct(uVar14,uVar12,0x40,1,puVar9);
            CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar13);
            uVar11 = *(undefined2 *)(iVar7 + 0x12);
            goto LAB_002e8e52;
          }
        }
LAB_002e8f42:
        uVar13 = 3;
      }
      CsrBtHoghConfigureIdleTimer(iVar8);
    }
    else {
      uVar13 = 1;
    }
    CsrBtHoghSetProtocolCfmSend
              (*param_1,*(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 3),uVar13,0x34);
LAB_002e8ab6:
    if (iVar5 == __stack_chk_guard) {
      return;
    }
    break;
  case 8:
    bVar1 = *(byte *)(param_2 + 1);
    if (bVar1 < 2) {
      if (*(byte *)(param_1 + 1) == bVar1) {
        uVar11 = 0;
      }
      else {
        *(byte *)(param_1 + 1) = bVar1;
        CsrCmnListIterate(param_1 + 2,CsrBtHoghWriteControlPoint,0);
        uVar11 = 0;
      }
    }
    else {
      uVar11 = 7;
    }
    iVar8 = __stack_chk_guard;
    if (iVar5 == __stack_chk_guard) {
      sVar6 = *param_1;
      puVar9 = (undefined2 *)CsrPmemAlloc(6);
      iVar5 = __stack_chk_guard;
      puVar9[2] = 0x34;
      puVar9[1] = uVar11;
      *puVar9 = 0x800b;
      if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_000df330;
    }
    break;
  case 9:
    iVar7 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 1));
    iVar8 = __stack_chk_guard;
    if (iVar7 == 0) {
      if (iVar5 == __stack_chk_guard) {
        uVar10 = *(undefined1 *)(param_2 + 1);
        sVar6 = *param_1;
        puVar9 = (undefined2 *)CsrPmemAlloc(8);
        *(undefined1 *)(puVar9 + 1) = uVar10;
        iVar5 = __stack_chk_guard;
        puVar9[2] = 4;
        puVar9[3] = 0x34;
        *puVar9 = 0x800c;
        if (iVar8 != iVar5) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        goto LAB_000df330;
      }
    }
    else if (iVar5 == __stack_chk_guard) {
      CsrBtHoghRemoveConnInst(iVar7,0,0x34);
      return;
    }
    break;
  default:
    CsrBtHoghFreeDownstreamMessageContents(0x139);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
