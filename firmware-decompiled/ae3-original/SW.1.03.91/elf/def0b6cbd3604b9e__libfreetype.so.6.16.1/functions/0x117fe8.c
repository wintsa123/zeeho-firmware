// 功能：功能未能确认；可见对 FT_Done_Glyph 的调用。
// rea decompile_all
// name: FT_Glyph_Copy
// address: 0x117fe8
// body: available
// range: 0x117fe8-0x11808b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Glyph_Copy(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long local_8;
  
  if ((param_2 == (long *)0x0 || param_1 == (undefined8 *)0x0) || (lVar6 = param_1[1], lVar6 == 0))
  {
    iVar2 = 6;
  }
  else {
    uVar4 = *param_1;
    *param_2 = 0;
    iVar2 = FUN_00117dd4(uVar4,lVar6,&local_8);
    if (iVar2 == 0) {
      uVar4 = param_1[4];
      uVar1 = *(undefined4 *)(param_1 + 2);
      *(undefined8 *)(local_8 + 0x18) = param_1[3];
      *(undefined8 *)(local_8 + 0x20) = uVar4;
      pcVar5 = *(code **)(lVar6 + 0x20);
      *(undefined4 *)(local_8 + 0x10) = uVar1;
      if ((pcVar5 == (code *)0x0) || (iVar3 = (*pcVar5)(param_1), iVar3 == 0)) {
        *param_2 = local_8;
      }
      else {
        FT_Done_Glyph(local_8);
        iVar2 = iVar3;
      }
    }
  }
  return iVar2;
}

