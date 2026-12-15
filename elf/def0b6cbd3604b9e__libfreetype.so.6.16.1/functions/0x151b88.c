// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00151b88
// address: 0x151b88
// body: available
// range: 0x151b88-0x151d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00151b88(long param_1,undefined8 param_2,long param_3)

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
      cVar3 = FUN_001517bc(param_1,(long)*(int *)(param_1 + 8) <=
                                   (long)((long)(*(int *)(param_1 + 4) + -1) &
                                         *(ulong *)(param_1 + 0x70)));
      if (cVar3 == '\0') {
        uVar4 = 2;
        bVar5 = (long)*(int *)(param_1 + 8) <=
                (long)((long)(*(int *)(param_1 + 4) + -1) & *(ulong *)(param_1 + 0x70));
        goto LAB_00151c58;
      }
    }
    else {
LAB_00151d74:
      cVar3 = FUN_001513a0(param_1,*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                           param_2,param_3,*(undefined8 *)(param_1 + 0x78),
                           *(undefined8 *)(param_1 + 0x80));
      if (cVar3 == '\0') goto LAB_00151d94;
    }
LAB_00151c64:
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
LAB_00151c58:
        cVar3 = FUN_001507c8(param_1,uVar4,bVar5);
        if (cVar3 != '\0') goto LAB_00151c64;
        goto LAB_00151bbc;
      }
      if (param_3 < (long)uVar6) {
        uVar4 = 2;
        bVar5 = (long)*(int *)(param_1 + 8) <= (long)((long)(*(int *)(param_1 + 4) + -1) & uVar6);
        goto LAB_00151c58;
      }
    }
    else {
      if (iVar1 == 2) {
        lVar7 = *(long *)(param_1 + 0x70);
        if (lVar7 < param_3) {
          cVar3 = FUN_001517bc(param_1,(long)*(int *)(param_1 + 8) <=
                                       (long)(((lVar7 + *(int *)(param_1 + 4)) - 1U &
                                              (long)-*(int *)(param_1 + 4)) - lVar7));
          if (cVar3 != '\0') goto LAB_00151c64;
          uVar4 = 1;
          bVar5 = (long)*(int *)(param_1 + 8) <=
                  (long)(((*(long *)(param_1 + 0x70) + (long)*(int *)(param_1 + 4)) - 1U &
                         (long)-*(int *)(param_1 + 4)) - *(long *)(param_1 + 0x70));
          goto LAB_00151c58;
        }
      }
      else {
LAB_00151bbc:
        if (*(int *)(param_1 + 0xa8) == 1) goto LAB_00151d74;
        if (*(int *)(param_1 + 0xa8) != 2) goto LAB_00151d94;
      }
      cVar3 = *(char *)(param_1 + 0x8a);
      cVar2 = FUN_001513a0(param_1,*(undefined8 *)(param_1 + 0x68),-*(long *)(param_1 + 0x70),
                           param_2,-param_3,-*(long *)(param_1 + 0x80),-*(long *)(param_1 + 0x78));
      if ((cVar3 != '\0') && (*(char *)(param_1 + 0x8a) == '\0')) {
        *(long *)(*(long *)(param_1 + 0x90) + 0x28) = -*(long *)(*(long *)(param_1 + 0x90) + 0x28);
      }
      if (cVar2 != '\0') goto LAB_00151c64;
    }
LAB_00151d94:
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x68) = param_2;
    *(long *)(param_1 + 0x70) = param_3;
  }
  return uVar4;
}

