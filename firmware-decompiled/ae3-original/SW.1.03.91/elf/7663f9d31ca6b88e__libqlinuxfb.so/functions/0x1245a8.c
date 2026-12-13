// 功能：功能未能确认；可见对 FT_Load_Glyph、FT_GlyphSlot_Embolden 的调用。
// rea decompile_all
// name: FUN_001245a8
// address: 0x1245a8
// body: available
// range: 0x1245a8-0x12467b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124678 to 0x124438 FUN_00124438 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001245a8(long param_1,long param_2,long param_3,int param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = FUN_0012431c(param_1,1);
  for (lVar2 = 0; (int)lVar2 < param_4; lVar2 = lVar2 + 1) {
    FT_Load_Glyph(lVar1,*(undefined4 *)(param_2 + lVar2 * 4),8);
    lVar3 = *(long *)(lVar1 + 0x98);
    if (*(int *)(lVar3 + 0x90) == 0x6f75746c) {
      if (*(char *)(param_1 + 0xc2) != '\0') {
        FT_GlyphSlot_Embolden(lVar3);
      }
      if (*(char *)(param_1 + 0xc3) != '\0') {
        FT_GlyphSlot_Oblique(lVar3);
      }
      FUN_00123b60(lVar1,lVar3,param_3 + lVar2 * 8,param_5,(long)*(int *)(param_1 + 0x958),
                   (long)*(int *)(param_1 + 0x95c));
    }
  }
  FUN_00124438(param_1);
  return;
}

