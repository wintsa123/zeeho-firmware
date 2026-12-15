// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// 名称：CsrBtCmSdcOpenSearchCfmHandler
// 地址：0x1b5ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcOpenSearchCfmHandler(int *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  void *__dest;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;

  iVar8 = param_1[0x56];
  iVar11 = *param_1;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  iVar7 = __stack_chk_guard;
  if (iVar8 != 0) {
    CsrBtCmDmUpdateAndClearCachedParamReqSend(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8))
    ;
  }
  iVar8 = __stack_chk_guard;
  if (*(short *)(iVar11 + 6) == 0) {
    if ((param_1[0x5a] == 0x29) && (*(char *)((int)param_1 + 0x16e) == '\0')) {
      puVar9 = (undefined2 *)param_1[0x56];
      if (*(char *)(puVar9 + 0x12) == '\0') {
        if (iVar7 == __stack_chk_guard) {
          if (*(int *)(puVar9 + 6) == 0) {
            if (*(int *)(puVar9 + 8) == 0) {
              __dest = (void *)CsrPmemAlloc(puVar9[0xc]);
              puVar4 = memcpy(__dest,*(void **)(puVar9 + 10),(uint)(ushort)puVar9[0xc]);
              uVar6 = puVar9[0xc];
            }
            else {
              puVar4 = (undefined1 *)CsrPmemAlloc(0x13);
              *puVar4 = 0x35;
              puVar4[1] = 0x11;
              puVar10 = puVar4 + 2;
              *puVar10 = 0x1c;
              iVar7 = 0;
              do {
                puVar1 = (undefined1 *)
                         (*(int *)(puVar9 + 8) + (uint)*(byte *)(param_1 + 0x59) * 0x10 + iVar7);
                iVar7 = iVar7 + 1;
                puVar10 = puVar10 + 1;
                *puVar10 = *puVar1;
              } while (iVar7 != 0x10);
              uVar6 = 0x13;
            }
          }
          else {
            uVar12 = *(undefined4 *)(*(int *)(puVar9 + 6) + (uint)*(byte *)(param_1 + 0x59) * 4);
            puVar4 = (undefined1 *)CsrPmemAlloc(7);
            puVar4[6] = (char)uVar12;
            *puVar4 = 0x35;
            puVar4[3] = (char)((uint)uVar12 >> 0x18);
            puVar4[2] = 0x1a;
            uVar6 = 7;
            puVar4[4] = (char)((uint)uVar12 >> 0x10);
            puVar4[1] = 5;
            puVar4[5] = (char)((uint)uVar12 >> 8);
          }
          sdc_service_search_req(CSR_BT_CM_IFACEQUEUE,puVar9 + 2,uVar6,puVar4,0x40);
          if (iVar8 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
      else {
        param_1[0x5a] = 0x2a;
        uVar6 = *puVar9;
        uVar12 = *(undefined4 *)(puVar9 + 2);
        uVar2 = *(undefined1 *)(puVar9 + 4);
        uVar3 = puVar9[5];
        puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
        iVar8 = __stack_chk_guard;
        *(undefined4 *)(puVar9 + 2) = uVar12;
        *(undefined1 *)(puVar9 + 4) = uVar2;
        puVar9[5] = uVar3;
        *puVar9 = 0x8103;
        if (iVar7 == iVar8) {
          CsrSchedMessagePut(uVar6,0x104);
          return;
        }
      }
    }
    else if (iVar7 == __stack_chk_guard) {
      sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      return;
    }
  }
  else {
    uVar12 = *(undefined4 *)(param_1[0x56] + 4);
    uVar5 = *(undefined4 *)(param_1[0x56] + 8);
    param_1[0x5a] = 0;
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"%s cancelPending:%d result:0x%x",
                          "CsrBtCmSdcOpenSearchCfmHandler",*(undefined1 *)((int)param_1 + 0x16e),
                          *(undefined2 *)(iVar11 + 6));
    }
    if (*(char *)((int)param_1 + 0x16e) == '\0') {
      CsrBtCmSdcCloseIndMsgSend
                (*(undefined2 *)param_1[0x56],(char)param_1[0x5b],uVar12,uVar5,
                 *(undefined2 *)(iVar11 + 6),9);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x16e) = 0;
      CsrBtCmSdcCloseIndMsgSend(*(undefined2 *)param_1[0x56],(char)param_1[0x5b],uVar12,uVar5,3,0xc)
      ;
    }
    removeElementFromSdcList(param_1);
    CsrBtCmModeChangeReqMsgSend(param_1,uVar12,uVar5);
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmSdcOpenSearchCfmHandler",0x3f4);
    }
    if (iVar7 == __stack_chk_guard) {
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
