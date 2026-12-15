// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、ObexUtilAbortRequestEx 的调用。
// rea decompile_all
// name: CsrBtAvrcpImagingClientRequestHandler
// address: 0x39fc38
// body: available
// range: 0x39fc38-0x3a02db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpImagingClientRequestHandler(long *param_1,ushort param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined5 *puVar10;
  long lVar11;
  void *__src;
  short local_3a;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 *local_30;
  undefined5 local_28;
  undefined3 uStack_23;
  undefined5 uStack_20;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  char local_8 [8];
  
  if (param_2 == 4) {
    lVar11 = *param_1;
    lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(lVar11 + 4));
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0x30) == '\x02')) {
      *(undefined2 *)(lVar5 + 0x20) = *(undefined2 *)(lVar11 + 2);
      *(undefined1 *)(lVar5 + 0x40) = 0;
      cVar3 = ObexUtilAbortRequestEx
                        (*(undefined8 *)(lVar5 + 0x28),0,CsrBtAvrcpImagingClientAbortResultHandler);
      if (cVar3 == '\0') {
        return;
      }
    }
    AvrcpImagingAbortCfmSend(*(undefined2 *)(lVar11 + 2),*(undefined1 *)(lVar11 + 4));
    return;
  }
  if (4 < param_2) {
    if (param_2 == 0x201) {
      FUN_0039fa18();
      return;
    }
    if (0x201 < param_2) {
      if (param_2 == 0x202) {
        lVar5 = CsrCmnListSearchOffsetAddr(param_1 + 2,0x14,*param_1 + 4);
        if (lVar5 == 0) {
          return;
        }
        *(undefined1 *)(lVar5 + 0x30) = 1;
        ObexUtilCliDisconnect(*(undefined8 *)(lVar5 + 0x28));
        return;
      }
      if (param_2 != 0x203) {
        return;
      }
      lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(*param_1 + 2));
      if (lVar5 == 0) {
        return;
      }
      CsrCmnListElementRemove(param_1 + 2,lVar5);
      return;
    }
    if (param_2 != 0x200) {
      return;
    }
    lVar11 = *param_1;
    lVar5 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(lVar11 + 4));
    local_e = 0;
    uStack_17 = 99;
    local_18 = 0x71;
    uStack_15 = 0x54;
    uStack_13 = 0x7e;
    uStack_16 = 0xdd;
    uStack_14 = 0x4a;
    uStack_12 = 0x11;
    uStack_11 = 0xe2;
    local_f = 0x7c;
    local_10 = 0xb4;
    local_d = 0x50;
    local_c = 0xc2;
    local_b = 0x49;
    local_a = 0;
    local_9 = 0x48;
    if (lVar5 == 0) {
      uVar7 = CsrMemDup(&local_18,0x10);
      local_28 = (undefined5)uVar7;
      uStack_23 = (undefined3)((ulong)uVar7 >> 0x28);
      lVar5 = CsrCmnListElementAddFirst(param_1 + 2,0x48);
      *(undefined1 *)(lVar5 + 0x10) = 0xff;
      uVar4 = CsrBtAvrcpImagingClientGetNewInstanceId(param_1);
      *(undefined1 *)(lVar5 + 0x10) = uVar4;
      *(undefined8 *)(lVar5 + 0x14) = *(undefined8 *)(lVar11 + 8);
      *(undefined1 *)(lVar5 + 0x1c) = *(undefined1 *)(lVar11 + 4);
      *(undefined1 *)(lVar5 + 0x40) = 0;
      *(undefined1 *)(lVar5 + 0x30) = 0;
      *(long **)(lVar5 + 0x38) = param_1;
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(lVar11 + 2);
      uVar7 = ObexUtilInitEx(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,lVar5,*(undefined1 *)(lVar5 + 0x10),
                             AvrcpImgCliObexUtilCallback,1);
      *(undefined8 *)(lVar5 + 0x28) = uVar7;
      ObexUtilCliSetL2capPsm(uVar7,*(undefined2 *)(lVar11 + 0x10));
      ObexUtilSetConnectionParam(*(undefined8 *)(lVar5 + 0x28),0x400,0,4000000,0);
      ObexUtilCliConnect(*(undefined8 *)(lVar5 + 0x28),*(undefined8 *)(lVar5 + 0x14),0,
                         *(undefined2 *)(lVar11 + 0x12),&local_28,0x10,0,0);
      return;
    }
    cVar3 = *(char *)(lVar5 + 0x30);
    if (cVar3 == '\x03') {
      uVar7 = CsrMemDup(&local_18,0x10);
      local_28 = (undefined5)uVar7;
      uStack_23 = (undefined3)((ulong)uVar7 >> 0x28);
      ObexUtilCliConnect(*(undefined8 *)(lVar5 + 0x28),*(undefined8 *)(lVar5 + 0x14),0,
                         *(undefined2 *)(lVar11 + 0x12),&local_28,0x10,0,0);
      return;
    }
    if (cVar3 == '\x02') {
      AvrcpImagingClientSendConnectCfm(lVar5,*(undefined1 *)(lVar5 + 0x1c),0x33,4);
      return;
    }
    if (cVar3 == '\0') {
      AvrcpImagingClientSendConnectCfm(lVar5,*(undefined1 *)(lVar5 + 0x1c),0x33,1);
      return;
    }
    return;
  }
  if (param_2 == 1) {
    lVar5 = *param_1;
    lVar11 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(lVar5 + 4));
    if ((lVar11 == 0) || (*(char *)(lVar11 + 0x30) != '\x02')) goto LAB_0039ff54;
    uVar8 = 0xff;
    if (*(char *)(lVar5 + 5) != '\0') {
      uVar8 = 1;
    }
    cVar3 = ObexUtilGetContinueRequest(*(undefined8 *)(lVar11 + 0x28),uVar8);
  }
  else {
    if (param_2 != 0) {
      if (param_2 == 2) {
        lVar5 = *param_1;
        lVar11 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(lVar5 + 4));
        if ((lVar11 == 0) || (*(char *)(lVar11 + 0x30) != '\x02')) goto LAB_0039fcec;
        puVar10 = (undefined5 *)&local_18;
        local_38 = 0xd;
        local_28 = 0x2f74622d78;
        local_18 = 0x78;
        uStack_17 = 0x2d;
        uStack_16 = 0x62;
        uStack_15 = 0x74;
        uStack_14 = 0x2f;
        uStack_37 = 0x18;
        uStack_36 = 0;
        uStack_34 = 0;
        uStack_23 = 0x676d69;
        uStack_20 = 0x676d692d;
        uStack_13 = 0x69;
        uStack_12 = 0x6d;
        uStack_11 = 0x67;
        local_10 = 0x2d;
        local_f = 0x74;
        local_e = 0x68;
        local_d = 0x6d;
        local_c = 0;
        *(undefined2 *)(lVar11 + 0x20) = *(undefined2 *)(lVar5 + 2);
        if (*(char *)(lVar5 + 0x18) == '\0') {
          uVar2 = *(ushort *)(lVar5 + 0xe);
          __src = *(void **)(lVar5 + 0x10);
          local_30 = (undefined1 *)CsrPmemAlloc(uVar2 + 0x16);
          local_30[2] = 0x13;
          *local_30 = 0x30;
          local_30[1] = 0;
          puVar6 = local_30 + 3;
          puVar9 = (undefined1 *)(lVar5 + 6);
          do {
            *puVar6 = 0;
            puVar1 = puVar6 + 2;
            puVar6[1] = *puVar9;
            puVar6 = puVar1;
            puVar9 = puVar9 + 1;
          } while (puVar1 != local_30 + 0x13);
          local_30[0x15] = (char)(uVar2 + 3);
          local_30[0x13] = 0x71;
          local_30[0x14] = (char)((ushort)(uVar2 + 3) >> 8);
          if ((uVar2 != 0) && (__src != (void *)0x0)) {
            memcpy(local_30 + 0x16,__src,(ulong)uVar2);
          }
          puVar10 = &local_28;
          local_3a = uVar2 + 0x16;
        }
        else {
          local_30 = (undefined1 *)FUN_0039fbd0(lVar5 + 6,&local_3a);
        }
        CsrPmemFree(*(undefined8 *)(lVar5 + 0x10));
        *(undefined8 *)(lVar5 + 0x10) = 0;
        uVar4 = 2;
        if (*(char *)(lVar5 + 0x18) == '\0') {
          uVar4 = 3;
        }
        *(undefined1 *)(lVar11 + 0x40) = uVar4;
        uVar4 = 0xff;
        if (*(char *)(lVar5 + 5) != '\0') {
          uVar4 = 1;
        }
        cVar3 = ObexUtilGetRequestEx
                          (*(undefined8 *)(lVar11 + 0x28),&local_38,puVar10,0,0,0,0,local_3a,
                           &local_30,uVar4,AvrcpImagingGetImageResultHandler,0);
      }
      else {
        if (param_2 != 3) {
          return;
        }
        lVar5 = *param_1;
        lVar11 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(lVar5 + 4));
        if ((lVar11 == 0) || (*(char *)(lVar11 + 0x30) != '\x02')) goto LAB_0039fcec;
        uVar8 = 0xff;
        if (*(char *)(lVar5 + 5) != '\0') {
          uVar8 = 1;
        }
        cVar3 = ObexUtilGetContinueRequest(*(undefined8 *)(lVar11 + 0x28),uVar8);
      }
      if (cVar3 == '\0') {
        return;
      }
LAB_0039fcec:
      AvrcpImagingGetImageCfmSend
                (*(undefined1 *)(lVar5 + 4),*(undefined2 *)(lVar5 + 2),0xf,0x24,0,0,0,0);
      return;
    }
    lVar5 = *param_1;
    lVar11 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x1c,*(undefined1 *)(lVar5 + 4));
    if ((lVar11 == 0) || (*(char *)(lVar11 + 0x30) != '\x02')) goto LAB_0039ff54;
    builtin_strncpy(local_8,"ies",4);
    local_18 = 0x78;
    uStack_17 = 0x2d;
    uStack_16 = 0x62;
    uStack_15 = 0x74;
    uStack_14 = 0x2f;
    uStack_13 = 0x69;
    uStack_12 = 0x6d;
    uStack_11 = 0x67;
    local_10 = 0x2d;
    local_f = 0x70;
    local_e = 0x72;
    local_d = 0x6f;
    local_c = 0x70;
    local_b = 0x65;
    local_a = 0x72;
    local_9 = 0x74;
    local_30 = (undefined1 *)CONCAT35(local_30._5_3_,0x180d);
    uVar7 = FUN_0039fbd0(lVar5 + 6,&local_38);
    local_28 = (undefined5)uVar7;
    uStack_23 = (undefined3)((ulong)uVar7 >> 0x28);
    *(undefined2 *)(lVar11 + 0x20) = *(undefined2 *)(lVar5 + 2);
    *(undefined1 *)(lVar11 + 0x40) = 1;
    uVar4 = 0xff;
    if (*(char *)(lVar5 + 5) != '\0') {
      uVar4 = 1;
    }
    cVar3 = ObexUtilGetRequestEx
                      (*(undefined8 *)(lVar11 + 0x28),&local_30,&local_18,0,0,0,0,
                       CONCAT11(uStack_37,local_38),&local_28,uVar4,
                       AvrcpImagingGetImagePropertiesResultHandler,0);
  }
  if (cVar3 == '\0') {
    return;
  }
LAB_0039ff54:
  AvrcpImagingGetImagePropertiesCfmSend
            (*(undefined1 *)(lVar5 + 4),*(undefined2 *)(lVar5 + 2),0xf,0x24,0,0,0,0);
  return;
}

