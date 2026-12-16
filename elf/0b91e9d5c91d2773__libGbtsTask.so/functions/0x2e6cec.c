// 功能：实现 CsrBtHoghGattPrimHandler：处理相关业务逻辑；调用 CsrBtHoghFindConnById、CsrBtGattUnregisterReq_struct、CsrPmemAlloc、CsrBtGattWhitelistAddReq_struct、CsrSchedMessagePut，操作全局量 LAB_002e70e4、DAT_002e0000，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHoghGattPrimHandler
// 地址：0x2e6cec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghGattPrimHandler(undefined4 param_1,undefined2 *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *__s;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uStack_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  switch(*param_2) {
  case 0x8000:
    iVar3 = CsrBtHoghFindConnById(param_1,*(undefined1 *)(param_2 + 6));
    if (iVar3 == 0) {
      uVar11 = CsrBtGattUnregisterReq_struct(*(undefined4 *)(param_2 + 2));
      goto LAB_002e70e4;
    }
    if (*(undefined4 **)(param_2 + 4) == &DAT_002e0000) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_2 + 2);
      puVar6 = (undefined4 *)CsrPmemAlloc(0xc);
      uVar11 = *(undefined4 *)(iVar3 + 0x14);
      uVar8 = *(undefined4 *)(iVar3 + 0x18);
      *puVar6 = *(undefined4 *)(iVar3 + 0x10);
      puVar6[1] = uVar11;
      puVar6[2] = uVar8;
      uVar11 = CsrBtGattWhitelistAddReq_struct(*(undefined4 *)(param_2 + 2),1,puVar6);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
      uVar11 = CsrBtGattParamConnectionReq_struct
                         (*(undefined4 *)(iVar3 + 8),0x23,0x12,6,0x28,0,0x800,
                          *(undefined2 *)(iVar3 + 0x42),0xa0,0xa0,499,10,0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
      iVar4 = CsrBtBdAddrEqZero(iVar3 + 0x14);
      if ((iVar4 == 0) || (*(char *)(iVar3 + 0x10) != '\0')) {
        uVar11 = CsrBtGattCentralReq_struct
                           (*(undefined4 *)(param_2 + 2),*(undefined4 *)(iVar3 + 0x10),
                            *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),5,
                            *(undefined2 *)(iVar3 + 0x28));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
        CsrBtHoghChangeConnState(iVar3,1,param_2[4]);
      }
      else {
        uStack_2e = 0x1812;
        __s = (void *)CsrPmemAlloc(0x10);
        puVar7 = memset(__s,0,0x10);
        *puVar7 = 3;
        uVar11 = CsrMemDup(&uStack_2e);
        *(undefined4 *)(puVar7 + 4) = uVar11;
        puVar7[2] = 2;
        puVar7[1] = 2;
        puVar7[8] = 2;
        uVar11 = CsrMemDup(&uStack_2e,2);
        puVar7[10] = 2;
        puVar7[9] = 2;
        *(undefined4 *)(puVar7 + 0xc) = uVar11;
        uVar11 = CsrBtGattParamScanReq_struct(*(undefined4 *)(iVar3 + 8),0x23,0x12);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
        uVar11 = CsrBtGattScanReq_struct(*(undefined4 *)(iVar3 + 8),1,0,0,0,2,puVar7);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
        CsrBtHoghChangeConnState(iVar3,0,param_2[4]);
      }
      break;
    }
    goto LAB_002e6e2e;
  case 0x8001:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
      CsrBtHoghRemoveConnInst(iVar3,0,0x34);
    }
    break;
  default:
    CsrBtGattFreeUpstreamMessageContents(0x131);
    break;
  case 0x8009:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) break;
    if (*(undefined4 **)(param_2 + 4) == &DAT_002e0000) {
      *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_2 + 6);
      break;
    }
    goto LAB_002e6e2e;
  case 0x800b:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) break;
    if (*(undefined4 **)(param_2 + 4) == &DAT_002e0000) {
      if (*(char *)(iVar3 + 0x26) == '\x01') {
        puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
        *puVar9 = 0x12;
        *(undefined1 *)(puVar9 + 10) = 0xff;
        *(undefined4 *)(puVar9 + 8) = 0;
        puVar9[1] = CSR_BT_HOGH_IFACEQUEUE;
        tbdaddr_copy(puVar9 + 2,iVar3 + 0x10);
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar9);
        CsrBtHoghChangeConnState(iVar3,2,0);
      }
      else if (*(char *)(iVar3 + 0x26) == '\x06') {
        CsrBtHoghChangeConnState(iVar3,4,0);
        CsrBtHoghWriteControlPoint(iVar3,0);
        if (*(char *)(iVar3 + 0x44) != '\0') {
          CsrBtHoghWriteScanParams(iVar3);
        }
        uVar11 = CsrBtGattSecurityReq_struct
                           (*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x1c),
                            *(undefined2 *)(iVar3 + 0x24));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
        CsrBtHoghConfigureIdleTimer(iVar3);
      }
      break;
    }
    goto LAB_002e6e2e;
  case 0x800c:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) break;
    bVar1 = *(byte *)(iVar3 + 0x26);
    CsrBtHoghChangeConnState(iVar3,5,param_2[4]);
    uVar10 = param_2[5];
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    CsrBtHoghClearSavedPrims(iVar3,param_2[4],uVar10);
    if (bVar1 < 2) break;
    if (3 < bVar1) {
      if (bVar1 == 4) {
        CsrBtHoghConfigureReconnectTimer(iVar3);
      }
      break;
    }
    goto LAB_002e6e2e;
  case 0x800d:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if ((iVar3 == 0) || (*(undefined4 **)(param_2 + 4) == &DAT_002e0000)) break;
LAB_002e6e2e:
    CsrBtHoghRemoveConnInst(iVar3,param_2[4],param_2[5]);
    break;
  case 0x800e:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) break;
    if (*(char *)(iVar3 + 0x26) == '\0') {
      if (*(byte *)(param_2 + 4) < 2) {
        iVar4 = CsrBtHoghFindConnByAddr(param_1,param_2 + 6);
        if (iVar4 == 0) {
          uVar11 = CsrBtGattScanReq_struct(*(undefined4 *)(iVar3 + 8),0,0,0,0,0,0);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
          tbdaddr_copy((undefined4 *)(iVar3 + 0x10),param_2 + 6);
          uVar11 = CsrBtGattCentralReq_struct
                             (*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x10),
                              *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),4,
                              *(undefined2 *)(iVar3 + 0x28));
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
          CsrBtHoghChangeConnState(iVar3,1,0);
        }
      }
      break;
    }
    uVar11 = CsrBtGattScanReq_struct(*(undefined4 *)(iVar3 + 8),0,0,0,0,0,0);
LAB_002e70e4:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar11);
    break;
  case 0x8010:
  case 0x8028:
  case 0x802a:
  case 0x802e:
  case 0x8031:
  case 0x8036:
    break;
  case 0x8019:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) {
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
    }
    else {
      if (*(undefined4 **)(param_2 + 4) == &DAT_002e0000) {
        uVar12 = 0x34;
        uVar10 = 0;
      }
      else {
        uVar10 = param_2[4];
        uVar12 = param_2[5];
      }
      CsrBtHoghProcessReadConfirm
                (iVar3,param_2[0xc],*(undefined4 *)(param_2 + 10),param_2[8],uVar10,uVar12);
      *(undefined4 *)(param_2 + 10) = 0;
      CsrBtHoghConfigureIdleTimer(iVar3);
    }
    break;
  case 0x8024:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) break;
    if (*(undefined4 **)(param_2 + 4) == &DAT_002e0000) {
      uVar12 = 0x34;
      uVar10 = 0;
    }
    else {
      uVar10 = param_2[4];
      uVar12 = param_2[5];
    }
    CsrBtHoghProcessWriteConfirm(iVar3,param_2[8],uVar10,uVar12);
    goto LAB_002e6fa2;
  case 0x8025:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 != 0) {
      sVar2 = param_2[0xc];
      if (*(short *)(iVar3 + 0x4c) == sVar2) {
        CsrBtHoghWriteScanParams();
      }
      else {
        uVar10 = param_2[0xd];
        uVar11 = *(undefined4 *)(param_2 + 0xe);
        puVar9 = *(undefined2 **)(iVar3 + 0xa4);
        iVar4 = CsrCmnListSearch(iVar3 + 0x50,CsrBtHoghServiceContainsHandle,sVar2);
        if ((iVar4 != 0) && (iVar5 = CsrBtHoghFindReportInfoByHandle(iVar4,sVar2), iVar5 != 0)) {
          if (*(byte *)(iVar3 + 0x26) == 4) {
            CsrBtHoghGetReportIndSend
                      (*puVar9,*(undefined1 *)(iVar3 + 0xc),*(undefined1 *)(iVar4 + 8),
                       *(undefined1 *)(iVar5 + 0xb),*(undefined1 *)(iVar5 + 10),uVar10,uVar11,0,0x34
                      );
          }
          else {
            if (1 < *(byte *)(iVar3 + 0x26) - 2) goto LAB_002e6ff8;
            CsrPmemFree(*(undefined4 *)(iVar5 + 0x10));
            *(undefined2 *)(iVar5 + 0xc) = uVar10;
            *(undefined4 *)(iVar5 + 0x10) = uVar11;
          }
          *(undefined4 *)(param_2 + 0xe) = 0;
        }
      }
LAB_002e6ff8:
      CsrBtHoghConfigureIdleTimer(iVar3);
    }
    CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
    *(undefined4 *)(param_2 + 0xe) = 0;
    break;
  case 0x8037:
    iVar3 = CsrBtHoghFindConnByGattId(param_1,*(undefined4 *)(param_2 + 2));
    if (iVar3 == 0) break;
    if (param_2[4] != 0) {
      CsrBtHoghRemoveConnInst(iVar3,param_2[4],param_2[5]);
      break;
    }
    if (*(char *)(iVar3 + 0x26) == '\x03') {
      CsrBtHoghConnConfigComplete();
      break;
    }
    if (*(char *)(iVar3 + 0x26) != '\x04') break;
LAB_002e6fa2:
    CsrBtHoghConfigureIdleTimer(iVar3);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
