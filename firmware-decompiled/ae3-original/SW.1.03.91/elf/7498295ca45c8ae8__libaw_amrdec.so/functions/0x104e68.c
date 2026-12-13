// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00104e68
// address: 0x104e68
// body: available
// range: 0x104e68-0x104f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104e68(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    if ((param_1 & 0x80000000) == (param_1 & 0x40000000) * 2) {
      uVar3 = 0;
      uVar2 = param_1;
      do {
        uVar2 = uVar2 << 1;
        uVar3 = uVar3 + 1;
      } while ((uVar2 & 0x80000000) == (uVar2 & 0x40000000) * 2);
    }
    else {
      uVar3 = 0;
    }
    iVar1 = param_1 << (ulong)(uVar3 & 0x1f);
    if (0 < iVar1) {
      *param_3 = (int)(*(int *)(&DAT_00110cb8 + (long)((iVar1 >> 0x19) + -0x20) * 4) * 0x10000 -
                      (*(int *)(&DAT_00110cb8 + (long)((iVar1 >> 0x19) + -0x20) * 4) -
                      *(int *)(&DAT_00110cb8 + (long)((iVar1 >> 0x19) + -0x1f) * 4)) *
                      (iVar1 >> 9 & 0xfffeU)) >> 0x10;
      *param_2 = 0x1e - uVar3;
      return;
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  return;
}

