// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00144088
// address: 0x144088
// body: available
// range: 0x144088-0x144193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00144088(int param_1,byte *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  uint local_4;
  
  if ((char)param_2[1] < '\0') {
    FUN_0011ce80(param_2 + 1,&local_4);
  }
  else {
    local_4 = (uint)param_2[1];
  }
  if ((int)local_4 < 0xc) {
LAB_001440c0:
    cVar3 = *(char *)(param_3 + 0x14);
  }
  else {
    if ((local_4 & 1) != 0) {
      iVar1 = (int)(local_4 - 0xc) >> 1;
      if (param_1 < (int)((uint)*param_2 + iVar1)) {
        uVar4 = FUN_00142210(0x1387a);
        *(undefined1 *)(param_3 + 0x13) = uVar4;
        return 0;
      }
      iVar2 = *(int *)(*(long *)(param_3 + 8) + 0xc);
      iVar5 = iVar2;
      if (iVar1 < iVar2) {
        iVar5 = iVar1;
      }
      iVar5 = memcmp(param_2 + *param_2,*(void **)(*(long *)(param_3 + 8) + 0x10),(long)iVar5);
      if ((iVar5 == 0) && (iVar5 = iVar1 - iVar2, iVar5 == 0)) {
        if (*(ushort *)(param_3 + 0x10) < 2) {
          *(undefined1 *)(param_3 + 0x16) = 1;
          return (long)*(char *)(param_3 + 0x12);
        }
        lVar6 = FUN_001437c4(param_1,param_2,param_3,1);
        return lVar6;
      }
      if (iVar5 < 0) goto LAB_001440c0;
    }
    cVar3 = *(char *)(param_3 + 0x15);
  }
  return (long)cVar3;
}

