// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: CsrBtCmDmL2caModeSettingsReqHandler
// address: 0x3f58b4
// body: available
// range: 0x3f58b4-0x3f5997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f5910 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmL2caModeSettingsReqHandler(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  
  lVar4 = *param_1;
  lVar2 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromBtConnId,lVar4 + 4);
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x18);
    if (*(int *)(lVar2 + 4) == 0x19) {
      *(undefined1 *)(lVar2 + 0x7f) = *(undefined1 *)(lVar4 + 0x31);
      if (*(undefined8 **)(lVar4 + 8) != (undefined8 *)0x0) {
        *(undefined8 *)(lVar2 + 0x66) = **(undefined8 **)(lVar4 + 8);
      }
      if (*(undefined8 **)(lVar4 + 0x18) != (undefined8 *)0x0) {
        *(undefined8 *)(lVar2 + 0x70) = **(undefined8 **)(lVar4 + 0x18);
      }
      if ((*(byte *)((long)param_1 + 100) < 4) ||
         (puVar3 = *(undefined4 **)(lVar4 + 0x28), puVar3 == (undefined4 *)0x0)) {
        *(undefined1 *)(lVar2 + 0x7e) = 0;
        *(undefined2 *)(lVar2 + 0x78) = 0;
        *(undefined2 *)(lVar2 + 0x7a) = 0;
        *(undefined2 *)(lVar2 + 0x7c) = 0;
      }
      else {
        *(undefined4 *)(lVar2 + 0x78) = *puVar3;
        uVar1 = *(undefined4 *)((long)puVar3 + 2);
        *(undefined1 *)(lVar2 + 0x7e) = 1;
        *(undefined4 *)(lVar2 + 0x7a) = uVar1;
        if (*(char *)(lVar2 + 100) == '\x02') {
          FUN_003f5494(param_1,*(undefined8 *)(lVar2 + 0x50));
          goto LAB_003f58f4;
        }
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_003f58f4:
  CsrPmemFree(*(undefined8 *)(lVar4 + 0x18));
  CsrPmemFree(*(undefined8 *)(lVar4 + 8));
  CsrPmemFree(*(undefined8 *)(lVar4 + 0x28));
  return;
}

