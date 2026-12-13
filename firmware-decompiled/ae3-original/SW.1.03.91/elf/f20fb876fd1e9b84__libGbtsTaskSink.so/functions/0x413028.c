// 功能：功能未能确认；可见对 CsrBtBdAddrFromEtherAddr、CsrBtBslFindBdAddrIndex 的调用。
// rea decompile_all
// name: CsrBtBslXStateCmBnepConnectIndHandler
// address: 0x413028
// body: available
// range: 0x413028-0x41334f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslXStateCmBnepConnectIndHandler(long param_1)

{
  long lVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  long lVar12;
  long lVar13;
  undefined8 local_8;
  
  lVar12 = *(long *)(param_1 + 0xc0);
  local_8 = CsrBtBdAddrFromEtherAddr(lVar12 + 4);
  bVar5 = CsrBtBslFindBdAddrIndex(param_1,&local_8);
  uVar9 = (uint)bVar5;
  if (bVar5 == 0xff) {
    uVar9 = CsrBtBslFindEmptyIndex(param_1);
    uVar9 = uVar9 & 0xff;
    if (uVar9 == 0xff) {
      return;
    }
  }
  lVar13 = (long)(int)uVar9;
  lVar1 = param_1 + lVar13 * 0x14;
  cVar6 = CsrBtBdAddrEqZero(lVar1);
  if (cVar6 != '\0') {
    *(undefined8 *)(param_1 + lVar13 * 0x14) = local_8;
  }
  sVar2 = *(short *)(lVar12 + 0x10);
  if (sVar2 != 0) {
    if ((*(short *)(lVar12 + 0x12) == 0xc) && (sVar2 == 3)) {
      if (*(char *)(param_1 + lVar13 * 0x14 + 0x11) == '\0') {
        return;
      }
    }
    else {
      if ((*(short *)(lVar12 + 0x12) != 0x20) || (sVar2 != 4)) goto LAB_004130ac;
      lVar13 = param_1 + lVar13 * 0x14;
      if (*(char *)(lVar13 + 0x11) == '\0') {
        if (*(ushort *)(param_1 + 0xee) < 5) {
          *(ushort *)(param_1 + 0xee) = *(ushort *)(param_1 + 0xee) + 1;
          uVar7 = CsrSchedTimerSet(500000,CsrBtBslXStateCsrBtCmBnepConnectReqSendTimerHandler,0,
                                   param_1);
          *(undefined4 *)(param_1 + 0xe0) = uVar7;
          *(undefined1 *)(lVar13 + 0x10) = 3;
          return;
        }
        uVar4 = *(undefined2 *)(lVar12 + 2);
        uVar11 = 0x20;
        uVar3 = *(undefined2 *)(param_1 + 0xe8);
        uVar10 = 4;
        uVar8 = 0;
        uVar7 = 0;
        goto LAB_004130e4;
      }
    }
    uVar3 = *(undefined2 *)(param_1 + 0xe8);
    uVar4 = *(undefined2 *)(lVar12 + 2);
    uVar7 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(lVar12 + 10));
    uVar8 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(lVar12 + 0xc));
    uVar11 = 0x15;
    uVar10 = 2;
LAB_004130e4:
    CsrBtBslSendBslConnectInd(uVar3,uVar4,&local_8,uVar7,uVar8,uVar10,uVar11);
    Go2Idle(param_1);
    CsrBtBslClearConnection(lVar1);
    return;
  }
  if (*(short *)(lVar12 + 0x12) != 0xc) {
LAB_004130ac:
    uVar3 = *(undefined2 *)(param_1 + 0xe8);
    uVar4 = *(undefined2 *)(lVar12 + 2);
    uVar7 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(lVar12 + 10));
    uVar8 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(lVar12 + 0xc));
    uVar11 = *(undefined2 *)(lVar12 + 0x12);
    uVar10 = *(undefined2 *)(lVar12 + 0x10);
    goto LAB_004130e4;
  }
  lVar1 = param_1 + lVar13 * 0x14;
  if (*(char *)(lVar1 + 0x11) != '\0') {
    CsrBtCmBnepDisconnectReq_struct(0,*(undefined2 *)(lVar12 + 2));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(lVar1 + 0x10) = 5;
    *(undefined2 *)(lVar1 + 0xc) = *(undefined2 *)(lVar12 + 2);
    return;
  }
  uVar7 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(lVar12 + 0xc));
  uVar8 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(lVar12 + 10));
  *(short *)(param_1 + 0x100) = (short)uVar8;
  uVar11 = *(undefined2 *)(lVar12 + 2);
  *(short *)(param_1 + 0xfe) = (short)uVar7;
  CsrBtBslSendBslConnectInd(*(undefined2 *)(param_1 + 0xe8),uVar11,&local_8,uVar8,uVar7,0,0x15);
  if (*(char *)(lVar1 + 0x10) == '\x02') {
    *(undefined1 *)(lVar1 + 0x10) = 4;
    lVar13 = param_1 + (ulong)uVar9 * 0x14;
    *(undefined2 *)(lVar13 + 0xc) = *(undefined2 *)(lVar12 + 2);
    *(undefined1 *)(lVar1 + 0x12) = 0;
    *(undefined1 *)(lVar1 + 0x13) = 0;
    if ((*(char *)(param_1 + 0x105) == '\0') && ((*(ushort *)(lVar13 + 0xe) >> 2 & 1) == 0))
    goto LAB_00413298;
  }
  else {
    *(undefined1 *)(lVar1 + 0x10) = 4;
    *(undefined2 *)(lVar1 + 0xc) = *(undefined2 *)(lVar12 + 2);
    *(undefined1 *)(lVar1 + 0x12) = 0;
    *(undefined1 *)(lVar1 + 0x13) = 0;
    if ((*(char *)(param_1 + 0x105) == '\0') && ((*(ushort *)(param_1 + 0xf0) & 0xfffb) != 0)) {
LAB_00413298:
      uVar11 = *(undefined2 *)(lVar12 + 2);
      *(undefined2 *)(param_1 + 0xee) = 0;
      CsrBtCmBnepSwitchRoleReq_struct(uVar11,0);
      CsrBtCmPutMessageDownstream();
      goto LAB_004132ac;
    }
  }
  lVar12 = param_1 + (ulong)uVar9 * 0x14;
  uVar7 = CsrSchedTimerSet(3000000,FUN_004124b4,*(undefined2 *)(lVar12 + 0xc),param_1);
  *(undefined4 *)(lVar12 + 8) = uVar7;
LAB_004132ac:
  cVar6 = CsrBtBdAddrEq(param_1 + 0xa4,&local_8);
  if (cVar6 == '\0') {
    return;
  }
  Go2Idle(param_1);
  return;
}

