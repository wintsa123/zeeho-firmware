// 功能：实现 CsrBtGapHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrBtSdAppEventHandler、CsrBtScAppEventHandler、handleGapReadRemoteNamecfm，使用字符串 "gocgap"，并访问全局量 LAB_00133288，根据条件分支处理。
// 名称：CsrBtGapHandler
// 地址：0x133224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapHandler(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  ushort local_26;
  int local_24;

  iVar8 = *param_1;
  local_26 = 0;
  local_24 = __stack_chk_guard;
  if (*(char *)(iVar8 + 0xf8) == '\0') {
    CsrSchedMessageGet(&local_26,iVar8 + 0x100);
  }
  else {
    iVar3 = CsrMessageQueuePop(iVar8 + 0xf4,&local_26,iVar8 + 0x100);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar8 + 0xf8) = 0;
      CsrSchedMessageGet(&local_26,iVar8 + 0x100);
    }
  }
  if (local_26 == 0x11e) {
    CsrBtSdAppEventHandler(iVar8,*(undefined4 *)(iVar8 + 0x100),CsrBtGapCsrBtSdAppEventFunctionsPtr)
    ;
    psVar5 = *(short **)(iVar8 + 0x100);
    goto LAB_00133288;
  }
  if (local_26 < 0x11e) {
    if (local_26 == 0x102) {
      CsrBtScAppEventHandler
                (iVar8,*(undefined4 *)(iVar8 + 0x100),CsrBtGapCsrBtScAppEventFunctionsPtr);
      psVar5 = *(short **)(iVar8 + 0x100);
      goto LAB_00133288;
    }
    if (local_26 == 0x104) {
      psVar5 = *(short **)(iVar8 + 0x100);
      if (*psVar5 == -0x7bfe) {
        handleGapReadRemoteNamecfm(psVar5);
        psVar5 = *(short **)(iVar8 + 0x100);
        goto LAB_00133288;
      }
      CsrBtCmAppEventHandler(iVar8,psVar5,CsrBtGapCsrBtCmAppEventFunctionsPtr);
    }
  }
  else {
    if (local_26 == 0x1a0) {
      psVar5 = *(short **)(iVar8 + 0x100);
      if (*psVar5 == 0) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,"gocgap",
                              "Task (%d) asked for selected device addr returning (%04X:%02X:%06X), devStatus (0x%x) "
                              ,psVar5[1],*(undefined2 *)(iVar8 + 0xe6),*(undefined1 *)(iVar8 + 0xe4)
                              ,*(undefined4 *)(iVar8 + 0xe0),*(undefined4 *)(iVar8 + 0xec));
        }
        *puVar4 = 0x8000;
        uVar6 = *(undefined4 *)(iVar8 + 0xe4);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar8 + 0xe0);
        *(undefined4 *)(puVar4 + 4) = uVar6;
        *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(iVar8 + 0xe8);
        sVar1 = psVar5[1];
        *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(iVar8 + 0xec);
        CsrSchedMessagePut(sVar1,0x1a0,puVar4);
        psVar5 = *(short **)(iVar8 + 0x100);
      }
      else if (*psVar5 == 1) {
        *(short *)(iVar8 + 0x104) = psVar5[1];
        sVar1 = psVar5[6];
        *(undefined1 *)(iVar8 + 0x4c) = 1;
        *(undefined2 *)(iVar8 + 0xa8) = 0;
        *(char *)(iVar8 + 0x106) = (char)sVar1;
        CsrBtGapRemoveDeviceInKeyList(iVar8 + 0xa4);
        *(undefined1 *)(iVar8 + 0x48) = 1;
        puVar4 = (undefined2 *)CsrPmemAlloc(0x2c);
        *puVar4 = 3;
        uVar2 = CsrSchedTaskQueueGet();
        uVar6 = *(undefined4 *)(iVar8 + 0x58);
        *(undefined1 *)(puVar4 + 8) = 0xd8;
        uVar7 = *(undefined4 *)(psVar5 + 2);
        uVar9 = *(undefined4 *)(psVar5 + 4);
        puVar4[1] = uVar2;
        *(undefined4 *)(puVar4 + 10) = uVar7;
        *(undefined4 *)(puVar4 + 0xc) = uVar9;
        *(undefined4 *)(puVar4 + 2) = uVar6;
        *(undefined4 *)(puVar4 + 0xe) = 0x9e8b33;
        *(undefined1 *)((int)puVar4 + 0x29) = 0xb0;
        *(undefined4 *)(puVar4 + 4) = 0;
        *(undefined4 *)(puVar4 + 6) = 0;
        *(undefined4 *)(puVar4 + 0x10) = 0;
        *(undefined4 *)(puVar4 + 0x12) = 0;
        *(undefined1 *)(puVar4 + 0x14) = 0xba;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar4);
        psVar5 = *(short **)(iVar8 + 0x100);
      }
      goto LAB_00133288;
    }
    if (local_26 == 0x6a1) {
      psVar5 = *(short **)(iVar8 + 0x100);
      if (*psVar5 != -0x7fff) goto LAB_00133288;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"gocgap","Received Take Control Ind");
        psVar5 = *(short **)(iVar8 + 0x100);
        goto LAB_00133288;
      }
    }
  }
  psVar5 = *(short **)(iVar8 + 0x100);
LAB_00133288:
  CsrPmemFree(psVar5);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
