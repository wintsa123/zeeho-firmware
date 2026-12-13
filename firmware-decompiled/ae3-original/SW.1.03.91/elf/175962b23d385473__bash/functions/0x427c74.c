// 功能：读取 group_array。
// rea decompile_all
// name: get_group_array
// address: 0x427c74
// body: available
// range: 0x427c74-0x427d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long get_group_array(uint *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = DAT_004afbf8;
  if (DAT_004afbf8 == 0) {
    if (DAT_004afbc4 == 0) {
      FUN_00426878();
    }
    if ((int)DAT_004afbc4 < 1) {
      if (param_1 == (uint *)0x0) {
        lVar4 = 0;
      }
      else {
        *param_1 = 0;
      }
    }
    else {
      lVar4 = xmalloc(-(ulong)(DAT_004afbc4 >> 0x1f) & 0xfffffffc00000000 | (ulong)DAT_004afbc4 << 2
                     );
      lVar2 = DAT_004afbc8;
      uVar1 = DAT_004afbc4;
      DAT_004afbf8 = lVar4;
      for (lVar3 = 0; (int)lVar3 < (int)uVar1; lVar3 = lVar3 + 1) {
        *(undefined4 *)(lVar4 + lVar3 * 4) = *(undefined4 *)(lVar2 + lVar3 * 4);
      }
      if (param_1 != (uint *)0x0) {
        *param_1 = uVar1;
      }
    }
  }
  else if (param_1 != (uint *)0x0) {
    *param_1 = DAT_004afbc4;
  }
  return lVar4;
}

