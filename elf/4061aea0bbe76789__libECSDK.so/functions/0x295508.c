// 功能：功能未能确认；可见对 GetHeadPtr、GetOffsetLink 的调用。
// rea decompile_all
// name: OffsetReplaceElem
// address: 0x295508
// body: available
// range: 0x295508-0x295607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 OffsetReplaceElem(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (param_2 == 0 || param_3 == 0) {
    return 0;
  }
  lVar1 = GetHeadPtr();
  if (lVar1 != 0) {
    if (param_2 == lVar1) {
      lVar1 = GetOffsetLink(param_1,param_2);
      if (lVar1 == 0) {
        *(undefined8 *)(param_3 + param_1[2]) = 0;
      }
      else {
        *(long *)(param_3 + param_1[2]) = lVar1 - param_3;
      }
LAB_002955f4:
      *param_1 = param_3 - (long)param_1;
LAB_002955b8:
      lVar1 = GetTailPtr(param_1);
      if (param_2 == lVar1) {
        param_1[1] = param_3 - (long)param_1;
        return 1;
      }
      return 1;
    }
    while (lVar2 = GetOffsetLink(param_1,lVar1), lVar2 != 0) {
      if (param_2 == lVar2) {
        lVar3 = GetOffsetLink(param_1,param_2);
        lVar2 = lVar3 - param_3;
        if (lVar3 == 0) {
          lVar2 = 0;
        }
        *(long *)(param_3 + param_1[2]) = lVar2;
        if (lVar1 == 0) goto LAB_002955f4;
        *(long *)(lVar1 + param_1[2]) = param_3 - lVar1;
        goto LAB_002955b8;
      }
      lVar1 = lVar2;
    }
  }
  return 0;
}

