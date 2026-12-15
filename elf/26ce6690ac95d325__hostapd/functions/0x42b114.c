// 功能：功能未能确认；函数体调用了 FUN_00428090、FUN_00427ff0。
// rea decompile_all
// name: FUN_0042b114
// address: 0x42b114
// body: available
// range: 0x42b114-0x42b1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042b114(undefined8 *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  while ((param_2 != (char *)0x0 && 1 < param_3 && (*(byte *)(param_1 + 10) < 5))) {
    uVar1 = (ulong)(byte)param_2[1] + 2;
    if (param_3 < uVar1) {
      FUN_00428090(2,"Truncated IEs",param_2,param_3);
      return 0xffffffff;
    }
    if (*param_2 == -0x62) {
      FUN_00427ff0(2,"MB IE of %zu bytes found",uVar1);
      bVar2 = *(byte *)(param_1 + 10);
      param_1[(ulong)bVar2 * 2] = param_2 + 2;
      *(char *)(param_1 + (ulong)bVar2 * 2 + 1) = param_2[1];
      *(byte *)(param_1 + 10) = bVar2 + 1;
    }
    param_3 = param_3 - uVar1;
    param_2 = param_2 + uVar1;
  }
  return 0;
}

