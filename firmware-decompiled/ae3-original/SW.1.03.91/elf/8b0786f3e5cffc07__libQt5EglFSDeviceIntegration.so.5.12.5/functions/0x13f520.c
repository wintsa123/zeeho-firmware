// 功能：功能未能确认。
// rea decompile_all
// name: FT_Get_SubGlyph_Info
// address: 0x13f520
// body: available
// range: 0x13f520-0x13f597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FT_Get_SubGlyph_Info
          (long param_1,uint param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
          undefined4 *param_6,undefined8 *param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((((param_1 == 0) || (lVar4 = *(long *)(param_1 + 0xf8), lVar4 == 0)) ||
      (*(int *)(param_1 + 0x90) != 0x636f6d70)) || (*(uint *)(param_1 + 0xf0) <= param_2)) {
    uVar3 = 6;
  }
  else {
    lVar1 = lVar4 + (ulong)param_2 * 0x30;
    *param_3 = *(undefined4 *)(lVar4 + (ulong)param_2 * 0x30);
    *param_4 = (uint)*(ushort *)(lVar1 + 4);
    uVar3 = *(undefined8 *)(lVar1 + 0x10);
    uVar2 = *(undefined8 *)(lVar1 + 0x18);
    *param_5 = *(undefined4 *)(lVar1 + 8);
    *param_6 = *(undefined4 *)(lVar1 + 0xc);
    *param_7 = uVar3;
    param_7[1] = uVar2;
    uVar3 = *(undefined8 *)(lVar1 + 0x28);
    param_7[2] = *(undefined8 *)(lVar1 + 0x20);
    param_7[3] = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}

