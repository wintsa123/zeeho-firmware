// 功能：功能未能确认；可见对 CsrBtHfGetNumberOfRecordsInUse、CsrBtHfSendHfActivateCfm 的调用。
// rea decompile_all
// name: CsrBtHfXStateActivateReqHandler
// address: 0x3b56c8
// body: available
// range: 0x3b56c8-0x3b5c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfXStateActivateReqHandler(undefined2 *param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  bool bVar9;
  byte bVar10;
  undefined1 uVar11;
  uint uVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  void *__src;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  undefined8 *__s;
  long lVar28;
  char local_28;
  byte local_18;
  uint local_14;
  byte local_2;
  byte local_1;
  
  local_1 = 0;
  local_2 = 0;
  bVar2 = *(byte *)(param_1 + 0x2c);
  bVar3 = *(byte *)(param_1 + 0x2d);
  bVar4 = *(byte *)((long)param_1 + 0x59);
  bVar5 = *(byte *)((long)param_1 + 0x5b);
  bVar10 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_2);
  lVar24 = *(long *)(param_1 + 8);
  *param_1 = *(undefined2 *)(lVar24 + 2);
  bVar6 = *(byte *)(lVar24 + 4);
  bVar7 = *(byte *)(lVar24 + 5);
  if (((((uint)bVar6 + (uint)bVar7 == 0) || (*(byte *)(lVar24 + 6) < bVar10)) ||
      (*(byte *)(lVar24 + 6) == 0)) ||
     (((uint)bVar6 <= (uint)local_2 && (uint)local_2 != (uint)bVar6 ||
      ((uint)bVar7 <= (uint)local_1 && (uint)local_1 != (uint)bVar7)))) {
LAB_003b5960:
    CsrBtHfSendHfActivateCfm(param_1,2,0x10);
    return;
  }
  if (*(char *)((long)param_1 + 0x7d) != '\0') {
    CsrBtHfSendHfActivateCfm(param_1,0xb,0x10);
    return;
  }
  *(undefined1 *)((long)param_1 + 0x7d) = 1;
  uVar22 = *(uint *)(lVar24 + 8);
  *(uint *)(param_1 + 0x30) = uVar22;
  if ((uVar22 >> 8 & 1) != 0) {
    if (*(long *)(lVar24 + 0x18) == 0) {
      *(undefined1 *)((long)param_1 + 0x7d) = 0;
      goto LAB_003b5960;
    }
    if (*(long *)(param_1 + 0x44) != 0) {
      CsrPmemFree();
      *(undefined8 *)(param_1 + 0x44) = 0;
    }
    uVar8 = *(ushort *)(lVar24 + 0x20);
    param_1[0x48] = uVar8;
    pvVar13 = (void *)CsrPmemAlloc((ulong)uVar8 << 1);
    pvVar13 = memset(pvVar13,0,(ulong)*(ushort *)(lVar24 + 0x20) << 1);
    __src = *(void **)(lVar24 + 0x18);
    *(void **)(param_1 + 0x44) = pvVar13;
    memcpy(pvVar13,__src,(ulong)(ushort)param_1[0x48] << 1);
    CsrPmemFree(*(undefined8 *)(lVar24 + 0x18));
  }
  bVar9 = false;
  if ((*(char *)(lVar24 + 4) != '\0') && (*(char *)(param_1 + 1) == -1)) {
    bVar9 = true;
    CsrBtSdRegisterAvailableServiceReqSend(0x111f);
  }
  if ((*(char *)(lVar24 + 5) != '\0') && (*(char *)((long)param_1 + 3) == -1)) {
    bVar9 = true;
    CsrBtSdRegisterAvailableServiceReqSend(0x1112);
  }
  if (bVar10 != 0) {
    if (local_2 != 0) {
      reOrderRecords(param_1,1);
    }
    if (local_1 != 0) {
      reOrderRecords(param_1,2);
    }
  }
  uVar22 = *(uint *)(lVar24 + 0xc);
  if ((uVar22 >> 0x10 & 1) == 0) {
    *(uint *)(param_1 + 0x2a) = uVar22;
  }
  else {
    *(uint *)(param_1 + 0x2a) = uVar22 | 0xe0;
  }
  if (2 < *(byte *)(lVar24 + 0x10)) {
    *(byte *)(param_1 + 0x3e) = *(byte *)(lVar24 + 0x10);
  }
  bVar6 = *(byte *)(lVar24 + 4);
  uVar22 = (uint)bVar3 + (uint)bVar2;
  *(byte *)(param_1 + 0x2d) = bVar6;
  uVar26 = (uint)bVar5 + (uint)bVar4;
  bVar2 = *(byte *)(lVar24 + 5);
  uVar19 = uVar22 & 0xff;
  uVar21 = (uint)bVar6;
  *(byte *)((long)param_1 + 0x5b) = bVar2;
  uVar1 = bVar2 + uVar21;
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(lVar24 + 6);
  bVar4 = (byte)uVar1;
  lVar24 = *(long *)(param_1 + 0x18);
  uVar20 = (uint)bVar2;
  uVar12 = uVar26 & 0xff;
  if (uVar19 < bVar6 || uVar19 == uVar21) {
    if (uVar12 <= uVar20) {
      local_14 = 0;
      uVar14 = CsrPmemAlloc((ulong)bVar4 * 0x120);
      *(undefined8 *)(param_1 + 0x18) = uVar14;
      goto LAB_003b58a8;
    }
    local_14 = 0;
LAB_003b5878:
    local_14 = local_14 + (uVar12 - uVar20) & 0xff;
  }
  else {
    local_14 = (uVar22 & 0xff) - uVar21 & 0xff;
    if (uVar20 < (uVar26 & 0xff)) goto LAB_003b5878;
  }
  uVar14 = CsrPmemAlloc((ulong)bVar4 * 0x120);
  *(undefined8 *)(param_1 + 0x18) = uVar14;
  if (local_14 != 0) {
    uVar14 = CsrPmemAlloc((ulong)(byte)local_14 * 0x120);
    *(undefined8 *)(param_1 + 0x1c) = uVar14;
  }
LAB_003b58a8:
  uVar22 = uVar1 & 0xff;
  if (uVar22 + local_14 != 0) {
    lVar27 = 0;
    iVar23 = 0;
    do {
      if (iVar23 < (int)uVar22) {
        __s = (undefined8 *)(*(long *)(param_1 + 0x18) + lVar27);
      }
      else {
        __s = (undefined8 *)(*(long *)(param_1 + 0x1c) + lVar27 + (long)(int)-uVar22 * 0x120);
      }
      iVar23 = iVar23 + 1;
      lVar27 = lVar27 + 0x120;
      memset(__s,0,0x120);
      puVar15 = (undefined8 *)CsrPmemAlloc(0x28);
      __s[0x13] = puVar15;
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      __s[0x18] = 0;
      __s[0x17] = 0;
      *(undefined1 *)((long)__s + 0x11) = 0xff;
      *(undefined4 *)((long)__s + 0xc) = 0;
      *(undefined1 *)((long)__s + 0xee) = 0;
      uVar14 = *(undefined8 *)(param_1 + 0x36);
      *(undefined8 *)((long)__s + 0xcc) = *(undefined8 *)(param_1 + 0x32);
      *(undefined8 *)((long)__s + 0xd4) = uVar14;
      *(undefined4 *)((long)__s + 0xdc) = *(undefined4 *)(param_1 + 0x3a);
      *__s = param_1;
      CsrBtHfInitInstanceData(__s);
    } while (iVar23 != uVar22 + local_14);
  }
  if (lVar24 != 0) {
    lVar16 = *(long *)(param_1 + 0x1c);
    bVar2 = *(byte *)(param_1 + 0x2d);
    lVar27 = *(long *)(param_1 + 0x18);
    uVar22 = (uint)bVar3;
    local_18 = 0;
    bVar6 = *(byte *)((long)param_1 + 0x5b);
    if ((uint)bVar2 <= (uint)bVar3 && uVar22 != bVar2) {
      local_18 = bVar3 - bVar2;
    }
    uVar26 = (uint)bVar5;
    local_28 = '\0';
    if ((uint)bVar6 <= (uint)bVar5 && uVar26 != bVar6) {
      local_28 = bVar5 - bVar6;
    }
    if (uVar22 != 0) {
      uVar12 = 0;
      lVar28 = lVar16 + (long)(int)-(uint)bVar2 * 0x120;
      lVar25 = lVar27;
      lVar18 = lVar24;
      do {
        lVar17 = lVar25;
        if ((int)(uint)bVar2 <= (int)uVar12) {
          lVar17 = lVar28;
        }
        FUN_003b4f80(lVar17,lVar18);
        uVar12 = uVar12 + 1;
        lVar25 = lVar25 + 0x120;
        lVar18 = lVar18 + 0x120;
        lVar28 = lVar28 + 0x120;
      } while (uVar12 != uVar22);
    }
    if (uVar26 != 0) {
      lVar27 = lVar27 + (ulong)bVar2 * 0x120;
      lVar25 = lVar24 + (ulong)bVar3 * 0x120;
      uVar22 = 0;
      lVar16 = lVar16 + ((ulong)local_18 - (ulong)bVar6) * 0x120;
      do {
        lVar18 = lVar27;
        if ((int)(uint)bVar6 <= (int)uVar22) {
          lVar18 = lVar16;
        }
        FUN_003b4f80(lVar18,lVar25);
        uVar22 = uVar22 + 1;
        lVar27 = lVar27 + 0x120;
        lVar25 = lVar25 + 0x120;
        lVar16 = lVar16 + 0x120;
      } while (uVar22 != uVar26);
    }
    *(byte *)(param_1 + 0x2c) = local_18;
    *(char *)((long)param_1 + 0x59) = local_28;
    CsrPmemFree(lVar24);
  }
  lVar24 = 0;
  uVar22 = 0;
  if ((uVar1 & 0xff) != 0) {
    do {
      lVar27 = *(long *)(param_1 + 0x18) + lVar24;
      if (*(char *)(lVar27 + 0x11) == -1) {
        uVar11 = csrBtHfGetNewInstanceId(param_1,bVar4,(byte)local_14);
        *(undefined1 *)(lVar27 + 0x11) = uVar11;
        uVar14 = CsrBtUtilSdcInit(CsrBtHfSdcResultHandler,CSR_BT_HF_IFACEQUEUE);
        *(undefined8 *)(lVar27 + 0xc0) = uVar14;
        uVar14 = CsrBtUtilSdpRfcInit(CsrBtHfSdcSelectServiceHandler,0,CsrBtHfRfcSdcConResultHandler,
                                     CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(lVar27 + 0x11));
        *(undefined8 *)(lVar27 + 0xb8) = uVar14;
        if ((int)uVar22 < (int)(uint)*(byte *)(param_1 + 0x2d)) {
          *(undefined1 *)(lVar27 + 0x13) = 1;
        }
        else {
          *(undefined1 *)(lVar27 + 0x13) = 2;
        }
      }
      uVar22 = uVar22 + 1;
      lVar24 = lVar24 + 0x120;
    } while (uVar22 != (uVar1 & 0xff));
  }
  if (bVar9) {
    CsrBtCmRegisterReq_struct(CSR_BT_HF_IFACEQUEUE,0,0);
    CsrBtCmPutMessageDownstream();
  }
  else {
    FUN_003b5134(param_1);
  }
  return;
}

