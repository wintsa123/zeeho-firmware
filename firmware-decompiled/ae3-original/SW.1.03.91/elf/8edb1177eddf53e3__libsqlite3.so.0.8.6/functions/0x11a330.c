// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011a330
// address: 0x11a330
// body: available
// range: 0x11a330-0x11a41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a330(void *param_1,int param_2,long param_3,void *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  
  if (param_2 < 2) {
    return;
  }
  uVar2 = param_2 >> 1;
  uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  param_2 = param_2 - uVar2;
  lVar1 = (long)param_1 + uVar7;
  FUN_0011a330(param_1,uVar2);
  FUN_0011a330(lVar1,param_2,param_3,param_4);
  memcpy(param_4,param_1,uVar7);
  iVar5 = 0;
  uVar6 = 0;
  do {
    while( true ) {
      if ((int)uVar2 <= (int)uVar6 && param_2 <= iVar5) {
        return;
      }
      uVar7 = -(ulong)(uVar6 + iVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar6 + iVar5) << 2;
      if (uVar6 != uVar2) break;
      *(undefined4 *)((long)param_1 + uVar7) = *(undefined4 *)(lVar1 + (long)iVar5 * 4);
LAB_0011a3dc:
      iVar5 = iVar5 + 1;
    }
    iVar3 = *(int *)((long)param_4 + (long)(int)uVar6 * 4);
    if ((iVar5 != param_2) &&
       (iVar4 = *(int *)(lVar1 + (long)iVar5 * 4),
       *(double *)(param_3 + (long)iVar4 * 8) <= *(double *)(param_3 + (long)iVar3 * 8))) {
      *(int *)((long)param_1 + uVar7) = iVar4;
      goto LAB_0011a3dc;
    }
    *(int *)((long)param_1 + uVar7) = iVar3;
    uVar6 = uVar6 + 1;
  } while( true );
}

