// 功能：功能未能确认；可见将 0x28 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_0013aa58
// address: 0x13aa58
// body: available
// range: 0x13aa58-0x13ab8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013aa58(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_4;
  
  piVar5 = *(int **)(param_1 + 0x3080);
  if (piVar5 == (int *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x3030);
    if (-1 < lVar4) {
      if (param_3 == 0) {
        local_4 = 1;
        FUN_0012eaf4(param_1,lVar4,0);
        piVar5[1] = 0;
        FUN_001203a4(*(undefined8 *)(piVar5 + 0xbc));
        uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
        if (uVar1 == 0x10000 || uVar1 == 0xb0000) {
          FUN_001220a4(*(undefined8 *)(piVar5 + 0xbc),4,&local_4);
        }
        (**(code **)(piVar5 + 6))(param_1,piVar5);
        piVar5[2] = 0;
        return 0;
      }
      if ((-1 < param_3) && (iVar2 = piVar5[3], param_3 <= iVar2 * *piVar5)) {
        iVar3 = 0;
        if ((long)iVar2 != 0) {
          iVar3 = (int)(param_3 / (long)iVar2);
        }
        iVar6 = (int)param_3 - iVar3 * iVar2;
        if (*(int *)(param_1 + 0x121c) == 0x10) {
          if (*(long *)(param_1 + 0x3068) != (long)(iVar2 * iVar3 + iVar6)) {
            FUN_0012eaf4(param_1,lVar4 + iVar2 * iVar3,0);
            piVar5[1] = iVar3;
            (**(code **)(piVar5 + 6))(param_1,piVar5);
            piVar5[2] = iVar6;
          }
          return (long)(iVar6 + piVar5[3] * iVar3);
        }
      }
    }
    lVar4 = -1;
    *(undefined4 *)(param_1 + 0x2f88) = 0x28;
  }
  return lVar4;
}

