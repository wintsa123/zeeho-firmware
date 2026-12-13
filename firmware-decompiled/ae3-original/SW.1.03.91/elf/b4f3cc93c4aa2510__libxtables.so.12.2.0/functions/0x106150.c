// 功能：功能未能确认；可见对 xtables_numeric_to_ip6addr、xtables_strtoui 的调用。
// rea decompile_all
// name: FUN_00106150
// address: 0x106150
// body: available
// range: 0x106150-0x10625f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00106150(long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  uint local_4;
  
  if (param_1 == 0) {
    DAT_0011bc14 = 0xffffffffffffffff;
    DAT_0011bc1c = 0xffffffffffffffff;
    return &DAT_0011bc14;
  }
  puVar2 = (undefined8 *)xtables_numeric_to_ip6addr();
  if (puVar2 == (undefined8 *)0x0) {
    cVar1 = xtables_strtoui(param_1,0,&local_4,0,0x80);
    if (cVar1 == '\0') {
      (**(code **)(xt_params + 0x28))(2,"invalid mask `%s\' specified",param_1);
    }
    if (local_4 == 0) {
      DAT_0011bc14 = 0;
      DAT_0011bc1c = 0;
    }
    else {
      memset(&DAT_0011bc14,0xff,(ulong)(local_4 >> 3));
      memset((void *)((long)&DAT_0011bc14 + (ulong)(local_4 + 7 >> 3)),0,
             (ulong)(0x80 - local_4 >> 3));
      if (local_4 < 0x80) {
        *(char *)((long)&DAT_0011bc14 + (ulong)(local_4 >> 3)) =
             (char)(0xff << (ulong)(8 - (local_4 & 7) & 0x1f));
      }
    }
    puVar2 = &DAT_0011bc14;
  }
  return puVar2;
}

