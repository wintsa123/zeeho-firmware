// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: CsrBtCmDmModeSettingsReqHandler
// address: 0x3f57cc
// body: available
// range: 0x3f57cc-0x3f58b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f5828 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmModeSettingsReqHandler(long *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar1 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId,lVar3 + 4);
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + 0x18);
    if (*(int *)(lVar1 + 0x24) == 0xc) {
      *(undefined1 *)(lVar1 + 0x158) = *(undefined1 *)(lVar3 + 0x31);
      if (*(undefined8 **)(lVar3 + 8) != (undefined8 *)0x0) {
        *(undefined8 *)(lVar1 + 0x148) = **(undefined8 **)(lVar3 + 8);
      }
      if (*(undefined8 **)(lVar3 + 0x18) != (undefined8 *)0x0) {
        *(undefined8 *)(lVar1 + 0x150) = **(undefined8 **)(lVar3 + 0x18);
      }
      if ((*(byte *)((long)param_1 + 100) < 4) ||
         (puVar2 = *(undefined4 **)(lVar3 + 0x28), puVar2 == (undefined4 *)0x0)) {
        *(undefined1 *)(lVar1 + 0x162) = 0;
        *(undefined2 *)(lVar1 + 0x15c) = 0;
        *(undefined2 *)(lVar1 + 0x15e) = 0;
        *(undefined2 *)(lVar1 + 0x160) = 0;
      }
      else {
        *(undefined4 *)(lVar1 + 0x15c) = *puVar2;
        *(undefined4 *)(lVar1 + 0x15e) = *(undefined4 *)((long)puVar2 + 2);
        *(undefined1 *)(lVar1 + 0x162) = 1;
        if (*(char *)(lVar1 + 0x28) == '\x02') {
          FUN_003f5494(param_1,*(undefined8 *)(lVar1 + 0x10));
          goto LAB_003f580c;
        }
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_003f580c:
  CsrPmemFree(*(undefined8 *)(lVar3 + 0x18));
  CsrPmemFree(*(undefined8 *)(lVar3 + 8));
  CsrPmemFree(*(undefined8 *)(lVar3 + 0x28));
  return;
}

