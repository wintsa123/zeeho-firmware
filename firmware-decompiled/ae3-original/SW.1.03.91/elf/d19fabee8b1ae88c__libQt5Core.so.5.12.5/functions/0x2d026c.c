// 功能：功能未能确认；函数体调用了 FUN_002cde70。
// rea decompile_all
// name: QMetaEnum::valueToKey
// address: 0x2d026c
// body: available
// range: 0x2d026c-0x2d02db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d02d0 to 0x2cde70 FUN_002cde70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaEnum::valueToKey(int) const */

undefined8 __thiscall QMetaEnum::valueToKey(QMetaEnum *this,int param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  
  lVar4 = *(long *)this;
  if (lVar4 != 0) {
    piVar7 = *(int **)(lVar4 + 0x10);
    uVar2 = (7 < *piVar7) + 2 + *(int *)(this + 8);
    lVar6 = 0;
    while ((int)lVar6 < piVar7[uVar2]) {
      lVar1 = lVar6 * 2;
      lVar3 = lVar6 * 2;
      lVar6 = lVar6 + 1;
      if (piVar7[lVar3 + (long)piVar7[uVar2 + 1] + 1] == param_1) {
        uVar5 = FUN_002cde70(lVar4,piVar7[piVar7[uVar2 + 1] + lVar1]);
        return uVar5;
      }
    }
  }
  return 0;
}

