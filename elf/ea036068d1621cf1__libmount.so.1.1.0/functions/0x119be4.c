// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00119be4
// address: 0x119be4
// body: available
// range: 0x119be4-0x119c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119be4(long param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  int local_c;
  char *local_8;
  
  local_c = 0;
  local_8 = (char *)0x0;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == (char *)0x0) {
LAB_00119c40:
    if (*(long *)(param_1 + 0x10) == 0) {
      if (local_c == 0) {
        local_8 = (char *)0x0;
        FUN_0011cb94(&local_8,&local_c);
        if (local_c == 0) {
          return 0xfffffff3;
        }
        *(undefined4 *)(param_1 + 0x20) = 1;
      }
      pcVar1 = strdup(local_8);
      *(char **)(param_1 + 0x10) = pcVar1;
      if (pcVar1 == (char *)0x0) goto LAB_00119c1c;
    }
    uVar2 = 0;
  }
  else {
    pcVar1 = strdup(param_2);
    if (pcVar1 != (char *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = param_3;
      free(*(void **)(param_1 + 0x10));
      *(char **)(param_1 + 0x10) = pcVar1;
      goto LAB_00119c40;
    }
LAB_00119c1c:
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}

