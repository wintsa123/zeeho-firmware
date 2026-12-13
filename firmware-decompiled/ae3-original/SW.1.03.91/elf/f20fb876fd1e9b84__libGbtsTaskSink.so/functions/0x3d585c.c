// 功能：功能未能确认；可见对 CsrBtScLeUpdateLocalDbKeys、CsrBtScGo2Idle 的调用。
// rea decompile_all
// name: CsrBtScDmSmInitCfmPendingS
// address: 0x3d585c
// body: available
// range: 0x3d585c-0x3d5923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScDmSmInitCfmPendingS(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  long lVar3;
  undefined2 uVar4;
  
  lVar3 = *(long *)(param_1 + 0x10);
  CsrBtScLeUpdateLocalDbKeys(lVar3);
  if (*(char *)(param_1 + 10) != '\x01') {
    if (*(char *)(param_1 + 10) == '\x03') {
      *(undefined1 *)(param_1 + 2) = 1;
      CsrBtScGo2Idle(param_1);
    }
    *(undefined1 *)(param_1 + 10) = 0;
    return;
  }
  if (*(short *)(lVar3 + 0xe) == 0) {
    uVar4 = 0;
    *(undefined1 *)((long)param_1 + 0x3b) = *(undefined1 *)(lVar3 + 4);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(lVar3 + 0xc);
  }
  else {
    uVar4 = 4;
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *param_1;
  *puVar2 = 0x8003;
  puVar2[2] = 0x21;
  puVar2[1] = uVar4;
  CsrSchedMessagePut(uVar1,0x102,puVar2);
  CsrBtScResetInstData(param_1);
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}

