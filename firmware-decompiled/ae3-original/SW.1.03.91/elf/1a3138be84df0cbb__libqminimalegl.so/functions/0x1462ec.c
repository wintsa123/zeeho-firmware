// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_001462ec
// address: 0x1462ec
// body: available
// range: 0x1462ec-0x146503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001462ec(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 == 1) {
    if (param_3 < (long)*(ulong *)(param_1 + 0x70)) {
      cVar3 = FUN_00145f20(param_1,(long)*(int *)(param_1 + 8) <=
                                   (long)((long)(*(int *)(param_1 + 4) + -1) &
                                         *(ulong *)(param_1 + 0x70)));
      if (cVar3 == '\0') {
        uVar4 = 2;
        bVar5 = (long)*(int *)(param_1 + 8) <=
                (long)((long)(*(int *)(param_1 + 4) + -1) & *(ulong *)(param_1 + 0x70));
        goto LAB_001463bc;
      }
    }
    else {
LAB_001464d8:
      cVar3 = FUN_00145b04(param_1,*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                           param_2,param_3,*(undefined8 *)(param_1 + 0x78),
                           *(undefined8 *)(param_1 + 0x80));
      if (cVar3 == '\0') goto LAB_001464f8;
    }
LAB_001463c8:
    uVar4 = 1;
  }
  else {
    if (iVar1 == 0) {
      uVar6 = *(ulong *)(param_1 + 0x70);
      if ((long)uVar6 < param_3) {
        uVar4 = 1;
        bVar5 = (long)*(int *)(param_1 + 8) <=
                (long)(((uVar6 + (long)*(int *)(param_1 + 4)) - 1 & (long)-*(int *)(param_1 + 4)) -
                      uVar6);
LAB_001463bc:
        cVar3 = FUN_00144f2c(param_1,uVar4,bVar5);
        if (cVar3 != '\0') goto LAB_001463c8;
        goto LAB_00146320;
      }
      if (param_3 < (long)uVar6) {
        uVar4 = 2;
        bVar5 = (long)*(int *)(param_1 + 8) <= (long)((long)(*(int *)(param_1 + 4) + -1) & uVar6);
        goto LAB_001463bc;
      }
    }
    else {
      if (iVar1 == 2) {
        lVar7 = *(long *)(param_1 + 0x70);
        if (lVar7 < param_3) {
          cVar3 = FUN_00145f20(param_1,(long)*(int *)(param_1 + 8) <=
                                       (long)(((lVar7 + *(int *)(param_1 + 4)) - 1U &
                                              (long)-*(int *)(param_1 + 4)) - lVar7));
          if (cVar3 != '\0') goto LAB_001463c8;
          uVar4 = 1;
          bVar5 = (long)*(int *)(param_1 + 8) <=
                  (long)(((*(long *)(param_1 + 0x70) + (long)*(int *)(param_1 + 4)) - 1U &
                         (long)-*(int *)(param_1 + 4)) - *(long *)(param_1 + 0x70));
          goto LAB_001463bc;
        }
      }
      else {
LAB_00146320:
        if (*(int *)(param_1 + 0xa8) == 1) goto LAB_001464d8;
        if (*(int *)(param_1 + 0xa8) != 2) goto LAB_001464f8;
      }
      cVar3 = *(char *)(param_1 + 0x8a);
      cVar2 = FUN_00145b04(param_1,*(undefined8 *)(param_1 + 0x68),-*(long *)(param_1 + 0x70),
                           param_2,-param_3,-*(long *)(param_1 + 0x80),-*(long *)(param_1 + 0x78));
      if ((cVar3 != '\0') && (*(char *)(param_1 + 0x8a) == '\0')) {
        *(long *)(*(long *)(param_1 + 0x90) + 0x28) = -*(long *)(*(long *)(param_1 + 0x90) + 0x28);
      }
      if (cVar2 != '\0') goto LAB_001463c8;
    }
LAB_001464f8:
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x68) = param_2;
    *(long *)(param_1 + 0x70) = param_3;
  }
  return uVar4;
}

