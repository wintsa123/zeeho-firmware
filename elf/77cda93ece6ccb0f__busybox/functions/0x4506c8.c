// 功能：功能未能确认；检查 param_3 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004506c8
// address: 0x4506c8
// body: available
// range: 0x4506c8-0x450753 inclusive
// range: 0x450758-0x450783 inclusive
// range: 0x450788-0x4507cb inclusive
// range: 0x4507d0-0x4507fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004506c8(long param_1,uint param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((int)param_2 < 0) {
    return *(int *)(param_1 + 0x4c);
  }
  if (param_2 == *(uint *)(param_1 + 0x40)) {
    iVar2 = 10;
    if ((param_3 & 2) != 0) {
      iVar2 = 8;
    }
  }
  else {
    if (1 < *(int *)(param_1 + 0x68)) {
      piVar4 = (int *)(*(long *)(param_1 + 0x10) + (long)(int)param_2 * 4);
      while( true ) {
        iVar2 = *piVar4;
        piVar4 = piVar4 + -1;
        if (iVar2 != -1) break;
        if (piVar4 == (int *)(*(long *)(param_1 + 0x10) +
                             ((long)(int)param_2 - (ulong)param_2) * 4 + -4)) {
          return *(int *)(param_1 + 0x4c);
        }
      }
      if ((*(char *)(param_1 + 0x66) != '\0') &&
         (iVar3 = FUN_00462880(iVar2), iVar3 != 0 || iVar2 == 0x5f)) {
        return 1;
      }
      if (iVar2 == 10) {
        return (uint)(*(char *)(param_1 + 0x65) != '\0') << 1;
      }
      return 0;
    }
    iVar2 = 1;
    bVar1 = *(byte *)(*(long *)(param_1 + 8) + (long)(int)param_2);
    if (((*(ulong *)(*(long *)(param_1 + 0x58) + (ulong)(bVar1 >> 6) * 8) >> (bVar1 & 0x3f) & 1) ==
         0) && (iVar2 = 0, bVar1 == 10)) {
      iVar2 = (uint)(*(char *)(param_1 + 0x65) != '\0') << 1;
    }
  }
  return iVar2;
}

