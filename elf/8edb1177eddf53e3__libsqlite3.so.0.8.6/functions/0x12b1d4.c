// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0012b1d4
// address: 0x12b1d4
// body: available
// range: 0x12b1d4-0x12b29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012b1d4(long param_1,int param_2,void *param_3,int param_4,void *param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  iVar1 = param_4;
  if (param_2 < param_4) {
    iVar1 = param_2;
  }
  __n = (size_t)iVar1;
  uVar2 = memcmp(param_3,param_5,__n);
  if (uVar2 != 0) {
    return (ulong)uVar2;
  }
  if (param_1 != 0) {
    lVar3 = (long)(param_2 - iVar1);
    do {
      if ((int)lVar3 < 1) {
        if ((int)lVar3 == 0) {
          uVar4 = (ulong)(param_4 - iVar1);
          goto LAB_0012b260;
        }
        break;
      }
      lVar3 = lVar3 + -1;
    } while (*(char *)((long)param_3 + lVar3 + __n) == ' ');
  }
  goto LAB_0012b248;
  while (uVar4 = uVar4 - 1, *(char *)((long)param_5 + uVar4 + __n) == ' ') {
LAB_0012b260:
    if ((int)uVar4 < 1) {
      if ((int)uVar4 == 0) {
        return uVar4 & 0xffffffff;
      }
      break;
    }
  }
LAB_0012b248:
  return (ulong)(uint)(param_2 - param_4);
}

