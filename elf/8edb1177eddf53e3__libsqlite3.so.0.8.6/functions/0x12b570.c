// 功能：功能未能确认；函数体调用了 FUN_0012b434。
// rea decompile_all
// name: FUN_0012b570
// address: 0x12b570
// body: available
// range: 0x12b570-0x12b6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012b570(int *param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 local_4;
  
  uVar5 = *(uint *)(*(long *)(param_1 + 4) + 4);
  lVar7 = *(long *)(param_1 + 2);
  uVar4 = FUN_0012b434(*(long *)(param_1 + 6) + (long)(int)uVar5 * 0x50);
  if ((int)uVar4 == 0) {
    uVar6 = *(long *)(param_1 + 6) + (ulong)(uVar5 & 0xfffe) * 0x50;
    local_4 = 0;
    uVar4 = *(long *)(param_1 + 6) + (long)(int)(uVar5 | 1) * 0x50;
    for (uVar5 = (int)(uVar5 + *param_1) / 2; 0 < (int)uVar5; uVar5 = (int)uVar5 >> 1) {
      if (*(long *)(uVar6 + 0x18) == 0) {
        iVar3 = 1;
LAB_0012b6ac:
        if (iVar3 == 0 && uVar6 < uVar4) goto LAB_0012b654;
        if (*(long *)(uVar6 + 0x18) != 0) {
          local_4 = 0;
        }
        lVar1 = *(long *)(param_1 + 4);
        lVar2 = *(long *)(param_1 + 6);
        *(int *)(lVar1 + (long)(int)uVar5 * 4) = (int)((long)(uVar4 - lVar2) >> 4) * -0x33333333;
        uVar6 = lVar2 + (long)*(int *)(lVar1 + (long)(int)(uVar5 ^ 1) * 4) * 0x50;
      }
      else {
        if ((*(long *)(uVar4 + 0x18) != 0) &&
           (iVar3 = (**(code **)(lVar7 + 0x40))
                              (lVar7,&local_4,*(undefined8 *)(uVar6 + 0x28),
                               *(undefined4 *)(uVar6 + 0x14),*(undefined8 *)(uVar4 + 0x28),
                               *(undefined4 *)(uVar4 + 0x14)), -1 < iVar3)) goto LAB_0012b6ac;
LAB_0012b654:
        lVar1 = *(long *)(param_1 + 4);
        lVar2 = *(long *)(param_1 + 6);
        *(int *)(lVar1 + (long)(int)uVar5 * 4) = (int)((long)(uVar6 - lVar2) >> 4) * -0x33333333;
        local_4 = 0;
        uVar4 = lVar2 + (long)*(int *)(lVar1 + (long)(int)(uVar5 ^ 1) * 4) * 0x50;
      }
    }
    *param_2 = (uint)(*(long *)(*(long *)(param_1 + 6) +
                                (long)*(int *)(*(long *)(param_1 + 4) + 4) * 0x50 + 0x18) == 0);
    uVar4 = (ulong)*(byte *)(*(long *)(lVar7 + 0x18) + 0x13);
  }
  return uVar4;
}

