// 功能：功能未能确认；函数体调用了 FUN_0044dc20、FUN_00450270。
// rea decompile_all
// name: FUN_00450478
// address: 0x450478
// body: available
// range: 0x450478-0x450623 inclusive
// range: 0x450628-0x4506c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00450478(long *param_1,uint param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  ulong extraout_x8_01;
  long lVar10;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  int extraout_w10;
  undefined8 extraout_x11;
  long lVar11;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  lVar1 = param_1[7] + (long)(int)param_2 * 0x10;
  uVar8 = (ulong)*(uint *)(lVar1 + 4);
  if (0 < (int)*(uint *)(lVar1 + 4)) {
    lVar10 = lVar1 + 8;
    lVar2 = param_3 + 8;
    lVar11 = 0;
    iVar6 = 0;
    do {
      while( true ) {
        uVar4 = *(uint *)(*(long *)(lVar1 + 8) + lVar11);
        if ((param_2 != uVar4) &&
           (uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4,
           (*(byte *)(*param_1 + uVar7 + 8) >> 3 & 1) != 0)) break;
LAB_00450504:
        iVar6 = iVar6 + 1;
        lVar11 = lVar11 + 4;
        if ((int)uVar8 <= iVar6) goto LAB_0045060c;
      }
      uVar3 = **(undefined4 **)(param_1[5] + uVar7 + 8);
      if (1 < *(int *)(param_1[5] + uVar7 + 4)) {
        iVar5 = FUN_0044dc20(uVar8 & 0xffffffff,lVar10,uVar3);
        lVar9 = extraout_x8_00;
        if ((iVar5 == 0) &&
           (iVar5 = FUN_0044dc20(*(undefined4 *)(param_3 + 4),lVar2,extraout_x9 & 0xffffffff),
           lVar9 = extraout_x8, iVar5 != 0)) {
LAB_004504e4:
          iVar5 = FUN_00450270(&local_10,param_4,param_1[7] + uVar7);
        }
        else {
          if ((*(int *)(lVar9 + 4) < 1) ||
             ((iVar5 = FUN_0044dc20(uVar8 & 0xffffffff,lVar10,*(int *)(lVar9 + 4)), iVar5 != 0 ||
              (iVar5 = FUN_0044dc20(*(undefined4 *)(param_3 + 4),lVar2,extraout_x8_01 & 0xffffffff),
              iVar5 == 0)))) goto LAB_00450504;
          iVar5 = FUN_00450270(&local_10,param_4,param_1[7] + uVar7);
        }
        if (iVar5 != 0) {
          FUN_00437fd0(local_8);
          return iVar5;
        }
        uVar8 = (ulong)*(uint *)(lVar1 + 4);
        goto LAB_00450504;
      }
      iVar5 = FUN_0044dc20(uVar8 & 0xffffffff,lVar10,uVar3);
      if (iVar5 != 0) goto LAB_00450504;
      iVar5 = FUN_0044dc20(*(undefined4 *)(param_3 + 4),lVar2,extraout_x9_00 & 0xffffffff);
      if (iVar5 != 0) goto LAB_004504e4;
      iVar6 = iVar6 + 1;
      lVar11 = lVar11 + 4;
    } while (iVar6 < (int)uVar8);
LAB_0045060c:
    if (0 < (int)uVar8) {
      lVar10 = 0;
      uVar7 = 0;
      do {
        while( true ) {
          uVar7 = (ulong)((int)uVar7 + 1);
          iVar6 = FUN_0044dc20(lVar10 + 4,local_10._4_4_,&local_8,
                               *(undefined4 *)(*(long *)(lVar1 + 8) + lVar10));
          lVar10 = extraout_x8_02;
          if ((iVar6 == 0) &&
             (iVar6 = FUN_0044dc20(*(undefined4 *)(param_3 + 4),extraout_x11,
                                   extraout_x9_01 & 0xffffffff), lVar10 = extraout_x8_03,
             -1 < iVar6 + -1 && iVar6 + -1 < extraout_w10)) break;
          if ((int)uVar8 <= (int)uVar7) goto LAB_00450698;
        }
        *(int *)(param_3 + 4) = extraout_w10 + -1;
        FUN_0044ddb8(param_3);
        uVar8 = (ulong)*(uint *)(lVar1 + 4);
        lVar10 = extraout_x8_04;
      } while ((int)uVar7 < (int)*(uint *)(lVar1 + 4));
    }
  }
LAB_00450698:
  FUN_00437fd0(local_8);
  return 0;
}

