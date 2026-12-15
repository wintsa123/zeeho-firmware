// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0012c388
// address: 0x12c388
// body: available
// range: 0x12c388-0x12c4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012c388(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  undefined4 local_4;
  
  lVar4 = 0;
  *(long *)(param_2 + 2) = param_1;
  iVar5 = *param_2;
  do {
    if (iVar5 <= (int)lVar4) {
      uVar6 = (ulong)(*param_2 - 1U);
      uVar8 = -(ulong)(*param_2 - 1U >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
      while (iVar5 = (int)uVar6, 0 < iVar5) {
        if (iVar5 < *param_2 / 2) {
          lVar4 = (uVar6 & 0x7fffffff) * 8;
          iVar3 = *(int *)(*(long *)(param_2 + 4) + lVar4);
          iVar7 = *(int *)(*(long *)(param_2 + 4) + lVar4 + 4);
        }
        else {
          iVar3 = (iVar5 - *param_2 / 2) * 2;
          iVar7 = iVar3 + 1;
        }
        lVar4 = *(long *)(param_2 + 6) + (long)iVar3 * 0x50;
        if (*(long *)(lVar4 + 0x18) != 0) {
          lVar2 = *(long *)(param_2 + 6) + (long)iVar7 * 0x50;
          if (*(long *)(lVar2 + 0x18) == 0) {
            iVar7 = iVar3;
          }
          else {
            local_4 = 0;
            iVar1 = (**(code **)(*(long *)(param_2 + 2) + 0x40))
                              (*(long *)(param_2 + 2),&local_4,*(undefined8 *)(lVar4 + 0x28),
                               *(undefined4 *)(lVar4 + 0x14),*(undefined8 *)(lVar2 + 0x28),
                               *(undefined4 *)(lVar2 + 0x14));
            if (iVar1 < 1) {
              iVar7 = iVar3;
            }
          }
        }
        *(int *)(*(long *)(param_2 + 4) + uVar8) = iVar7;
        uVar8 = uVar8 - 4;
        uVar6 = (ulong)(iVar5 - 1);
      }
      return (ulong)*(byte *)(*(long *)(param_1 + 0x18) + 0x13);
    }
    if (param_3 == 2) {
      uVar6 = FUN_0012b434(*(long *)(param_2 + 6) + (long)(iVar5 - (int)lVar4) * 0x50 + -0x50);
    }
    else {
      uVar6 = FUN_0012c358(*(long *)(param_2 + 6) + lVar4 * 0x50,0);
    }
    lVar4 = lVar4 + 1;
  } while ((int)uVar6 == 0);
  return uVar6;
}

