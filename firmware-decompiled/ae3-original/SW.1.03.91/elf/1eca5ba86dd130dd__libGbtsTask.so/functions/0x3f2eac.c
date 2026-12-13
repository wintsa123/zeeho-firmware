// 功能：功能未能确认；可见对 returnReserveBnepIdIndex、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtCmDmAuthoriseIndHandler
// address: 0x3f2eac
// body: available
// range: 0x3f2eac-0x3f30c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmAuthoriseIndHandler(long *param_1)

{
  char cVar1;
  short sVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  lVar5 = *param_1;
  if (*(short *)(lVar5 + 4) == 2) {
    if (*(short *)(lVar5 + 6) == 0xf) {
      cVar3 = returnReserveBnepIdIndex();
      goto LAB_003f2ee8;
    }
    lVar4 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsm,
                             lVar5 + 6);
    if (lVar4 != 0) goto LAB_003f2ee4;
LAB_003f2f68:
    cVar1 = *(char *)(lVar5 + 0x14);
  }
  else {
    lVar4 = CsrBtCmRfcFindRfcConnElementFromServerState(param_1,*(undefined1 *)(lVar5 + 6),5);
    if (lVar4 == 0) goto LAB_003f2f68;
LAB_003f2ee4:
    cVar3 = *(char *)(lVar4 + 0x10);
LAB_003f2ee8:
    cVar1 = *(char *)(lVar5 + 0x14);
    if (cVar3 != -1) goto LAB_003f2ef8;
  }
  if (cVar1 != '\0') {
    dm_sm_authorise_rsp(lVar5 + 8,*(undefined2 *)(lVar5 + 4),*(undefined2 *)(lVar5 + 6),cVar1,0,0);
    CsrPmemFree(*param_1);
    *param_1 = 0;
    return;
  }
LAB_003f2ef8:
  lVar5 = *param_1;
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    if (*(char *)(lVar5 + 0x14) == '\0') {
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,4,lVar5);
      *param_1 = 0;
      return;
    }
    if (*(short *)(lVar5 + 4) == 2) {
      plVar6 = (long *)param_1[0xd0];
      sVar2 = *(short *)(lVar5 + 6);
      if (plVar6 != (long *)0x0) {
        do {
          lVar4 = plVar6[3];
          if ((((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 1)) && (*(short *)(lVar4 + 10) == sVar2))
             && ((cVar3 = CsrBtBdAddrEq(lVar4 + 0x50,lVar5 + 0xc), cVar3 != '\0' &&
                 (*(char *)(lVar4 + 9) != '\0')))) {
            dm_sm_authorise_rsp(lVar5 + 8,*(undefined2 *)(lVar5 + 4),*(undefined2 *)(lVar5 + 6),
                                *(undefined1 *)(lVar5 + 0x14),1,0);
            plVar6 = (long *)param_1[0xd0];
            sVar2 = *(short *)(lVar5 + 6);
            if (plVar6 != (long *)0x0) goto LAB_003f3068;
            goto LAB_003f30ac;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
        lVar5 = *param_1;
      }
    }
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,4,lVar5);
  *param_1 = 0;
  return;
LAB_003f3068:
  lVar4 = plVar6[3];
  if (((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 1)) &&
     ((*(short *)(lVar4 + 10) == sVar2 &&
      ((cVar3 = CsrBtBdAddrEq(lVar4 + 0x50,lVar5 + 0xc), cVar3 != '\0' &&
       (*(char *)(lVar4 + 9) == '\0')))))) {
    *(undefined1 *)(lVar4 + 9) = 1;
    goto LAB_003f30ac;
  }
  plVar6 = (long *)*plVar6;
  if (plVar6 == (long *)0x0) {
LAB_003f30ac:
    CsrPmemFree(*param_1);
    *param_1 = 0;
    return;
  }
  goto LAB_003f3068;
}

