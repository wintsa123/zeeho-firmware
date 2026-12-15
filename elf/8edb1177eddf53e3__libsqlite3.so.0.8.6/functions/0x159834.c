// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00159834
// address: 0x159834
// body: available
// range: 0x159834-0x15994b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x159904 to 0x159814 FUN_00159814 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00159834(long *param_1)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar5 = param_1[1];
  lVar3 = *param_1;
  *(undefined1 *)(lVar5 + 0x23) = 0;
  if ((char)param_1[2] == '\0') goto LAB_001598f0;
  if (1 < *(int *)(lVar3 + 0xbc)) {
    if (param_1 == *(long **)(lVar5 + 0x78)) {
      *(undefined8 *)(lVar5 + 0x78) = 0;
      *(ushort *)(lVar5 + 0x26) = *(ushort *)(lVar5 + 0x26) & 0xff3f;
      for (lVar3 = *(long *)(lVar5 + 0x70); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x10)) {
        *(undefined1 *)(lVar3 + 0xc) = 1;
      }
    }
    *(undefined1 *)(param_1 + 2) = 1;
    return;
  }
  puVar6 = (undefined8 *)(lVar5 + 0x70);
  while (puVar4 = (undefined8 *)*puVar6, puVar4 != (undefined8 *)0x0) {
    if (param_1 == (long *)*puVar4) {
      *puVar6 = puVar4[2];
      if (*(int *)(puVar4 + 1) != 1) {
        sqlite3_free();
      }
    }
    else {
      puVar6 = puVar4 + 2;
    }
  }
  if (param_1 == *(long **)(lVar5 + 0x78)) {
    *(undefined8 *)(lVar5 + 0x78) = 0;
    uVar1 = *(ushort *)(lVar5 + 0x26) & 0xff3f;
LAB_001598dc:
    *(ushort *)(lVar5 + 0x26) = uVar1;
  }
  else if (*(int *)(lVar5 + 0x38) == 2) {
    uVar1 = *(ushort *)(lVar5 + 0x26) & 0xff7f;
    goto LAB_001598dc;
  }
  iVar2 = *(int *)(lVar5 + 0x38) + -1;
  *(int *)(lVar5 + 0x38) = iVar2;
  if (iVar2 == 0) {
    *(undefined1 *)(lVar5 + 0x24) = 0;
  }
LAB_001598f0:
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_00159814(lVar5);
  return;
}

