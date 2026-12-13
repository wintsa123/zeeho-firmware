// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_0021132c
// address: 0x21132c
// body: available
// range: 0x21132c-0x2113db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_0021132c(long param_1,long param_2,uint param_3,uint *param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  
  *param_4 = 0;
  while( true ) {
    uVar5 = param_3 - *param_4;
    if (0x40000000 < uVar5) {
      uVar5 = 0x40000000;
    }
    sVar2 = read(*(int *)(param_1 + 0x1c),(void *)(param_2 + (ulong)*param_4),(ulong)uVar5);
    iVar1 = (int)sVar2;
    if (iVar1 < 1) break;
    uVar5 = *param_4;
    *param_4 = uVar5 + iVar1;
    if (param_3 <= uVar5 + iVar1) {
      return 0;
    }
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 1;
    return sVar2;
  }
  piVar3 = __errno_location();
  pcVar4 = strerror(*piVar3);
  FUN_00210ca4(param_1,0xffffffff,pcVar4);
  return 0xffffffff;
}

