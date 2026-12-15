// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: mnt_fs_get_propagation
// address: 0x10ea78
// body: available
// range: 0x10ea78-0x10eb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mnt_fs_get_propagation(long param_1,ulong *param_2)

{
  ulong uVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 == 0 || param_2 == (ulong *)0x0) {
    return 0xffffffea;
  }
  pcVar3 = *(char **)(param_1 + 0x70);
  *param_2 = 0;
  if (pcVar3 != (char *)0x0) {
    pcVar2 = strstr(pcVar3,"shared:");
    uVar1 = 0x100000;
    if (pcVar2 == (char *)0x0) {
      uVar1 = 0x40000;
    }
    *param_2 = uVar1;
    pcVar2 = strstr(pcVar3,"master:");
    if (pcVar2 != (char *)0x0) {
      *param_2 = uVar1 | 0x80000;
    }
    pcVar3 = strstr(pcVar3,"unbindable");
    if (pcVar3 != (char *)0x0) {
      *param_2 = *param_2 | 0x20000;
    }
  }
  return 0;
}

