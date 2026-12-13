// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001b0640
// address: 0x1b0640
// body: available
// range: 0x1b0640-0x1b07c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001b0640(int *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_10;
  void *local_8;
  
  iVar3 = *(int *)(param_2 + 0x38);
  lVar8 = *(long *)(param_2 + 0x70);
  lVar6 = (long)iVar3;
  lVar7 = *(long *)(param_2 + 0x88);
  if (*(int *)(param_2 + 0x90) < iVar3) {
    *(long *)(lVar7 + lVar6 * 8) = param_3;
    *(int *)(param_2 + 0x90) = iVar3;
  }
  else {
    lVar4 = *(long *)(lVar7 + lVar6 * 8);
    if (lVar4 == 0) {
      *(long *)(lVar7 + lVar6 * 8) = param_3;
    }
    else {
      puVar5 = *(undefined8 **)(lVar4 + 0x38);
      if (param_3 == 0) {
        local_10 = *puVar5;
        local_8 = (void *)puVar5[1];
        uVar2 = FUN_001a9a70(param_2,iVar3 + -1,*(undefined4 *)(param_2 + 0x78));
        param_3 = FUN_001a8308(param_1,lVar8,&local_10,uVar2);
        *(long *)(lVar7 + lVar6 * 8) = param_3;
      }
      else {
        lVar7 = *(long *)(param_3 + 0x38);
        iVar1 = FUN_001a8170(&local_10,lVar7,puVar5);
        *param_1 = iVar1;
        if (iVar1 != 0) {
          return 0;
        }
        uVar2 = FUN_001a9a70(param_2,*(int *)(param_2 + 0x38) + -1,*(undefined4 *)(param_2 + 0x78));
        lVar4 = *(long *)(param_2 + 0x88);
        param_3 = FUN_001a8308(param_1,lVar8,&local_10,uVar2);
        *(long *)(lVar4 + lVar6 * 8) = param_3;
        if (lVar7 != 0) {
          free(local_8);
        }
      }
    }
  }
  if (*(int *)(lVar8 + 0x8c) == 0) {
    return param_3;
  }
  if (param_3 != 0) {
    iVar3 = FUN_001a6268(param_2,param_3 + 8,iVar3);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      if ((*(byte *)(param_3 + 0x50) >> 6 & 1) == 0) {
        return param_3;
      }
      iVar3 = FUN_001afe48(param_2,param_3 + 8);
      *param_1 = iVar3;
      if (iVar3 == 0) {
        return *(long *)(*(long *)(param_2 + 0x88) + lVar6 * 8);
      }
    }
  }
  return 0;
}

