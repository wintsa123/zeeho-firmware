// 功能：功能未能确认；可见对 sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_001102e4
// address: 0x1102e4
// body: available
// range: 0x1102e4-0x1103fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001102e4(long param_1,long param_2)

{
  short sVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((*(short *)(param_1 + 0x5e) != *(short *)(param_2 + 0x5e)) ||
     (*(char *)(param_1 + 0x62) != *(char *)(param_2 + 0x62))) {
    return false;
  }
  uVar5 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_2 + 0x5e) <= (int)uVar5) {
      iVar2 = FUN_0014a62c(0,*(undefined8 *)(param_2 + 0x48),*(undefined8 *)(param_1 + 0x48),
                           0xffffffff);
      return iVar2 == 0;
    }
    sVar1 = *(short *)(*(long *)(param_1 + 8) + uVar5 * 2);
    if (sVar1 != *(short *)(*(long *)(param_2 + 8) + uVar5 * 2)) {
      return false;
    }
    if ((sVar1 == -2) &&
       (uVar3 = -((uVar5 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 | (uVar5 & 0xffffffff) << 5,
       iVar2 = FUN_0014a62c(0,*(undefined8 *)(*(long *)(param_2 + 0x50) + uVar3 + 8),
                            *(undefined8 *)(*(long *)(param_1 + 0x50) + uVar3 + 8),0xffffffff),
       iVar2 != 0)) {
      return false;
    }
    if (*(char *)(*(long *)(param_2 + 0x38) + uVar5) != *(char *)(*(long *)(param_1 + 0x38) + uVar5)
       ) {
      return false;
    }
    lVar4 = uVar5 * 8;
    uVar5 = uVar5 + 1;
    iVar2 = sqlite3_stricmp(*(undefined8 *)(*(long *)(param_2 + 0x40) + lVar4),
                            *(undefined8 *)(*(long *)(param_1 + 0x40) + lVar4));
  } while (iVar2 == 0);
  return false;
}

