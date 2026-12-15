// 功能：功能未能确认；可见对 __errno_location、strtol 的调用。
// rea decompile_all
// name: FUN_00439b6c
// address: 0x439b6c
// body: available
// range: 0x439b6c-0x439c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00439b6c(undefined8 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  ushort **ppuVar6;
  byte *__nptr;
  byte *local_8;
  
  __nptr = (byte *)*param_1;
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  *piVar3 = 0;
  DAT_004937a8 = iVar1;
  uVar4 = strtol((char *)__nptr,(char **)&local_8,10);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if ((((uVar4 + 0x7fffffffffffffff < 0xfffffffffffffffd || uVar4 == 0x7ffffffffffffffe) ||
       (iVar2 != 0x22)) && (local_8 != __nptr)) &&
     ((ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[*local_8] >> 0xd & 1) != 0 &&
      (*param_2 = (char)uVar4, (uVar4 & 0xffffffffffffff00) == 0)))) {
    while (((*ppuVar6)[*local_8] >> 0xd & 1) != 0) {
      local_8 = local_8 + 1;
    }
    uVar5 = 1;
    *param_1 = local_8;
  }
  else {
    uVar5 = 0xffffffffffffffff;
  }
  return uVar5;
}

