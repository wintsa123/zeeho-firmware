// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_001a9838
// address: 0x1a9838
// body: available
// range: 0x1a9838-0x1a9a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a9838(long *param_1,uint param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long extraout_x8;
  long lVar7;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x10;
  long extraout_x10_00;
  long lVar8;
  void **extraout_x10_01;
  void **extraout_x10_02;
  void **extraout_x10_03;
  void **ppvVar9;
  undefined8 extraout_x11;
  long lVar10;
  undefined8 local_10;
  void *local_8;
  
  local_10 = 0;
  local_8 = (void *)0x0;
  lVar1 = param_1[7] + (long)(int)param_2 * 0x10;
  uVar6 = (ulong)*(uint *)(lVar1 + 4);
  if (0 < (int)*(uint *)(lVar1 + 4)) {
    lVar10 = 0;
    lVar7 = param_3 + 8;
    do {
      while( true ) {
        uVar2 = *(uint *)(*(long *)(lVar1 + 8) + lVar10 * 4);
        iVar4 = (int)lVar10;
        if ((param_2 != uVar2) &&
           (uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4,
           (*(byte *)(*param_1 + uVar5 + 8) >> 3 & 1) != 0)) break;
LAB_001a98d0:
        lVar10 = lVar10 + 1;
        if ((int)uVar6 <= iVar4 + 1) goto LAB_001a99d0;
      }
      iVar3 = FUN_001a7308(uVar6 & 0xffffffff,lVar1 + 8,**(undefined4 **)(param_1[5] + uVar5 + 8));
      if (*(int *)(extraout_x8 + 4) < 2) {
        if ((iVar3 == 0) && (iVar3 = FUN_001a7308(*(undefined4 *)(param_3 + 4),lVar7), iVar3 != 0))
        {
          iVar3 = FUN_001a9648(&local_10,param_4,param_1[7] + uVar5);
          goto joined_r0x001a98c4;
        }
        goto LAB_001a98d0;
      }
      lVar8 = extraout_x10_00;
      if ((iVar3 == 0) &&
         (iVar3 = FUN_001a7308(*(undefined4 *)(param_3 + 4),lVar7), lVar8 = extraout_x10, iVar3 != 0
         )) {
LAB_001a98ac:
        iVar3 = FUN_001a9648(&local_10,param_4,param_1[7] + uVar5);
joined_r0x001a98c4:
        if (iVar3 != 0) {
          free(local_8);
          return iVar3;
        }
        uVar6 = (ulong)*(uint *)(lVar1 + 4);
        goto LAB_001a98d0;
      }
      if ((*(int *)(lVar8 + 4) < 1) ||
         (iVar3 = FUN_001a7308(uVar6 & 0xffffffff,lVar1 + 8,*(int *)(lVar8 + 4)), iVar3 != 0))
      goto LAB_001a98d0;
      iVar3 = FUN_001a7308(*(undefined4 *)(param_3 + 4),lVar7);
      if (iVar3 != 0) goto LAB_001a98ac;
      lVar10 = lVar10 + 1;
    } while (iVar4 + 1 < (int)uVar6);
LAB_001a99d0:
    if (0 < (int)uVar6) {
      ppvVar9 = &local_8;
      lVar7 = 0;
      uVar5 = 0;
      do {
        uVar5 = (ulong)((int)uVar5 + 1);
        iVar4 = FUN_001a7308(lVar7 + 4,local_10._4_4_,ppvVar9,
                             *(undefined4 *)(*(long *)(lVar1 + 8) + lVar7));
        lVar7 = extraout_x8_00;
        ppvVar9 = extraout_x10_01;
        if (iVar4 == 0) {
          iVar4 = FUN_001a7308(*(undefined4 *)(param_3 + 4),extraout_x11);
          lVar7 = extraout_x8_01;
          ppvVar9 = extraout_x10_02;
          if (-1 < iVar4 + -1) {
            FUN_001a74c0(param_3,iVar4 + -1);
            uVar6 = (ulong)*(uint *)(lVar1 + 4);
            lVar7 = extraout_x8_02;
            ppvVar9 = extraout_x10_03;
          }
        }
      } while ((int)uVar5 < (int)uVar6);
    }
  }
  free(local_8);
  return 0;
}

