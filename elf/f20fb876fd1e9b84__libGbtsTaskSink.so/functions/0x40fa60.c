// 功能：功能未能确认；可见对 CsrBtCmReturnConnIdServerContextStruct、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtCmServiceManagerCancelAcceptConnectProvider
// address: 0x40fa60
// body: available
// range: 0x40fa60-0x40fb5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmServiceManagerCancelAcceptConnectProvider(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  long lVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined2 uVar8;
  
  lVar7 = *param_1;
  CsrBtCmReturnConnIdServerContextStruct(0,*(undefined1 *)(lVar7 + 2),*(undefined2 *)(lVar7 + 6));
  lVar5 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromConnIdServerContext);
  if (lVar5 == 0) {
    plVar1 = param_1 + 0x34;
    CsrMutexLock(plVar1);
    if ((*(char *)((long)param_1 + 0x19a) == '\0') ||
       (cVar4 = CsrBtCmRemoveSavedOutgoingConnectMessage
                          (param_1,0x102,*(undefined1 *)(lVar7 + 2),*(undefined2 *)(lVar7 + 6)),
       cVar4 == '\0')) {
      uVar8 = 0xb;
      CsrMutexUnlock(plVar1);
    }
    else {
      uVar8 = 0;
      CsrMutexUnlock(plVar1);
    }
  }
  else {
    uVar8 = 0;
    *(undefined4 *)(*(long *)(lVar5 + 0x18) + 8) = 0x80000000;
    CsrBtCmServiceManagerProvider(param_1);
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(10);
  *puVar6 = 0x8000;
  *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(lVar7 + 2);
  puVar6[3] = 0xc;
  uVar2 = *(undefined2 *)(lVar7 + 6);
  uVar3 = *(undefined2 *)(lVar7 + 4);
  puVar6[2] = uVar8;
  puVar6[4] = uVar2;
  CsrSchedMessagePut(uVar3,0x104,puVar6);
  return;
}

