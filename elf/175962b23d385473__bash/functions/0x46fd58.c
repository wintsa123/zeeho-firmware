// 功能：功能未能确认；可见对 getrlimit64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0046fd58
// address: 0x46fd58
// body: available
// range: 0x46fd58-0x46fddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined8 FUN_0046fd58(ulong param_1,rlim64_t *param_2,rlim64_t *param_3)

{
  __rlimit_resource_t __resource;
  int iVar1;
  int *piVar2;
  rlimit64 local_10;
  
  __resource = *(__rlimit_resource_t *)
                (&DAT_00493c34 +
                (-(param_1 >> 0x1f & 1) & 0xffffffe000000000 | (param_1 & 0xffffffff) << 5));
  if ((int)__resource < 0x100) {
    iVar1 = getrlimit64(__resource,&local_10);
    if (-1 < iVar1) {
      *param_2 = local_10.rlim_cur;
      *param_3 = local_10.rlim_max;
      return 0;
    }
  }
  else {
    if (__resource == 0x101) {
      *param_3 = 0x1000;
      *param_2 = 0x1000;
      return 0;
    }
    piVar2 = __errno_location();
    *piVar2 = 0x16;
  }
  return 0xffffffff;
}

