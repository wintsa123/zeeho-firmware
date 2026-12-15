// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0010d6a4
// address: 0x10d6a4
// body: available
// range: 0x10d6a4-0x10d73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010d6a4(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *__s2;
  char *__s1;
  ulong uVar3;
  
  if (0xff < param_2) {
    return 0xffffffff;
  }
  uVar3 = 0;
  __s2 = (char *)(**(code **)(*(long *)(param_1 + 0x488) + 0x28))
                           (*(undefined2 *)
                             (*(long *)(*(long *)(param_1 + 0x488) + 0x30) + (long)(int)param_2 * 2)
                           );
  uVar1 = *(uint *)(param_1 + 0x468);
  while( true ) {
    if (uVar1 <= (uint)uVar3) {
      return 0xffffffff;
    }
    __s1 = *(char **)(*(long *)(param_1 + 0x460) + uVar3 * 8);
    if (((__s1 != (char *)0x0) && (*__s1 == *__s2)) && (iVar2 = strcmp(__s1,__s2), iVar2 == 0))
    break;
    uVar3 = uVar3 + 1;
  }
  return uVar3 & 0xffffffff;
}

