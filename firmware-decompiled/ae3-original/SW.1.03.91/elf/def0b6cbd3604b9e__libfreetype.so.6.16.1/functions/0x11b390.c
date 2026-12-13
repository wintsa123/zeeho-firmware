// 功能：功能未能确认；可见对 FT_Glyph_Copy、FT_Outline_GetOutsideBorder 的调用。
// rea decompile_all
// name: FT_Glyph_StrokeBorder
// address: 0x11b390
// body: available
// range: 0x11b390-0x11b4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Glyph_StrokeBorder(long *param_1,undefined8 param_2,char param_3,char param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) ||
     (*(undefined **)(lVar5 + 8) != &DAT_001865a8)) {
    return 6;
  }
  iVar3 = FT_Glyph_Copy(lVar5,&local_8);
  if (iVar3 != 0) {
    return iVar3;
  }
  puVar2 = (undefined8 *)CONCAT44(uStack_4,local_8);
  puVar1 = puVar2 + 5;
  uVar4 = FT_Outline_GetOutsideBorder(puVar1);
  if (param_3 != '\0') {
    uVar4 = (uint)(uVar4 == 0);
  }
  iVar3 = FT_Stroker_ParseOutline(param_2,puVar1,0);
  if (iVar3 == 0) {
    FT_Stroker_GetBorderCounts(param_2,uVar4,&local_c,&local_8);
    FT_Outline_Done(*puVar2,puVar1);
    iVar3 = FT_Outline_New(*puVar2,local_c,local_8,puVar1);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar2 + 5) = 0;
      FT_Stroker_ExportBorder(param_2,uVar4,puVar1);
      if (param_4 != '\0') {
        FT_Done_Glyph(*param_1);
      }
      *param_1 = (long)puVar2;
      return 0;
    }
  }
  FT_Done_Glyph(puVar2);
  if (param_4 == '\0') {
    *param_1 = 0;
    return iVar3;
  }
  return iVar3;
}

