// 功能：功能未能确认；可见对 statvfs64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0042bc88
// address: 0x42bc88
// body: available
// range: 0x42bc88-0x42bd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0042bc88(long *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  __fsblkcnt64_t *p_Var4;
  statvfs64 sStack_70;
  
  iVar1 = statvfs64((char *)(*param_1 + 0x12a5),&sStack_70);
  p_Var4 = (__fsblkcnt64_t *)*param_1;
  if (iVar1 == 0) {
    *(undefined4 *)(p_Var4 + 8) = (undefined4)sStack_70.f_frsize;
    *p_Var4 = sStack_70.f_blocks;
    p_Var4[1] = sStack_70.f_bavail;
    p_Var4[2] = sStack_70.f_bfree;
    p_Var4[4] = sStack_70.f_files;
    p_Var4[5] = sStack_70.f_ffree;
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    LogError("Error getting usage statistics for filesystem \'%s\' -- %s\n",(long)p_Var4 + 0x12a5,
             pcVar3);
  }
  return iVar1 == 0;
}

