// 功能：功能未能确认；可见对 strlen、mempcpy 的调用。
// rea decompile_all
// name: FUN_0047add4
// address: 0x47add4
// body: available
// range: 0x47add4-0x47af3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047add4(char *param_1,long param_2,ulong param_3)

{
  size_t sVar1;
  void *__dest;
  undefined1 *puVar2;
  size_t local_10;
  ulong local_8;
  
  local_10 = strlen(param_1);
  if ((local_10 == 1) && (*param_1 == '/')) {
    local_10 = 0;
  }
  local_8 = 0;
  while( true ) {
    if (param_3 <= local_8) {
      return 0;
    }
    sVar1 = strlen(*(char **)(param_2 + local_8 * 8));
    __dest = malloc(local_10 + sVar1 + 1 + 1);
    if (__dest == (void *)0x0) break;
    puVar2 = mempcpy(__dest,param_1,local_10);
    *puVar2 = 0x2f;
    mempcpy(puVar2 + 1,*(void **)(param_2 + local_8 * 8),sVar1 + 1);
    free(*(void **)(param_2 + local_8 * 8));
    *(void **)(param_2 + local_8 * 8) = __dest;
    local_8 = local_8 + 1;
  }
  while (local_8 != 0) {
    local_8 = local_8 - 1;
    free(*(void **)(param_2 + local_8 * 8));
  }
  return 1;
}

