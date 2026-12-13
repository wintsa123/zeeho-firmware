// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001186c4
// address: 0x1186c4
// body: available
// range: 0x1186c4-0x11873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001186c4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (0xfffd < param_1 - 1U) {
LAB_00118714:
    return "Unknown format";
  }
  uVar3 = 0x6a;
  uVar5 = 0xffffffff;
  do {
    iVar4 = (int)uVar5;
    while( true ) {
      if ((int)uVar3 <= iVar4 + 1) goto LAB_00118714;
      uVar2 = (int)(uVar3 + iVar4) / 2;
      uVar5 = (ulong)uVar2;
      uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
      iVar1 = *(int *)((long)&DAT_0015de98 + uVar6);
      if (param_1 == iVar1) {
        return *(char **)((long)&PTR_s_WAVE_FORMAT_PCM_0015dea0 + uVar6);
      }
      if (iVar1 <= param_1) break;
      uVar3 = uVar2;
    }
  } while( true );
}

