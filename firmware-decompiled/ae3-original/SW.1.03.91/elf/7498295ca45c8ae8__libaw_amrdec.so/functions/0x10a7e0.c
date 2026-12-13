// 功能：功能未能确认；可见调用方 AudioAMRD_ACELP_decode_4t。
// rea decompile_all
// name: FUN_0010a7e0
// address: 0x10a7e0
// body: available
// range: 0x10a7e0-0x10a837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a7e0(long param_1,int param_2,int param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < param_2) {
    do {
      while (uVar1 = *(uint *)(param_1 + lVar3 * 4),
            lVar2 = (long)(int)((uVar1 & 0xf) * 4 + param_3), (uVar1 >> 4 & 1) == 0) {
        lVar3 = lVar3 + 1;
        *(short *)(param_4 + lVar2 * 2) = *(short *)(param_4 + lVar2 * 2) + 0x200;
        if (param_2 <= (int)lVar3) {
          return;
        }
      }
      lVar3 = lVar3 + 1;
      *(short *)(param_4 + lVar2 * 2) = *(short *)(param_4 + lVar2 * 2) + -0x200;
    } while ((int)lVar3 < param_2);
  }
  return;
}

