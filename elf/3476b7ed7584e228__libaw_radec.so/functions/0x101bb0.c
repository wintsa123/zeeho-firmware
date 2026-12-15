// 功能：功能未能确认；检查条件 param_6 < 1。
// rea decompile_all
// name: FUN_00101bb0
// address: 0x101bb0
// body: available
// range: 0x101bb0-0x101d0b inclusive
// range: 0x101d10-0x101dbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101bb0(long param_1,undefined8 param_2,long param_3,undefined4 param_4,long param_5,
                 int param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  long extraout_x13;
  long extraout_x13_00;
  undefined4 *extraout_x14;
  undefined4 *extraout_x14_00;
  short *psVar14;
  long extraout_x15;
  long extraout_x15_00;
  int aiStack_28 [9];
  int local_4;
  
  if (param_6 < 1) {
    iVar3 = 3 - param_6;
    iVar13 = 4 - iVar3;
    if (param_6 == 0) {
      psVar5 = (short *)(param_1 + 0xb8);
      lVar6 = param_1 + 0x98;
      *(long *)(param_1 + 0x1f8) = lVar6;
      *(short **)(param_1 + 0x200) = psVar5;
      psVar14 = psVar5;
      goto LAB_00101be0;
    }
  }
  else {
    iVar3 = param_6 + 1;
    iVar13 = 4 - iVar3;
  }
  lVar6 = *(long *)(param_1 + 0x1f8);
  psVar5 = *(short **)(param_1 + 0x5a8);
  psVar14 = *(short **)(param_1 + 0x200);
LAB_00101be0:
  lVar7 = 0;
  do {
    psVar5[lVar7] =
         (short)((uint)(iVar13 * *(int *)(param_5 + lVar7 * 4) +
                       iVar3 * *(int *)(param_3 + lVar7 * 4)) >> 2);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x1e);
  *(short **)(param_1 + 0x5a8) = psVar5 + 0x1e;
  piVar10 = (int *)(param_1 + 0x5d8);
  for (piVar9 = piVar10; piVar9 <= (int *)(param_1 + 0x5fcU); piVar9 = piVar9 + 1) {
    *piVar9 = (int)*psVar14;
    psVar14 = psVar14 + 1;
  }
  local_4 = *(int *)(param_1 + 0x5fc);
  if (0xfff < local_4) {
LAB_00101d18:
    *(long *)(param_1 + 0x1f8) = lVar6 + 4;
    uVar4 = FUN_00101af8(aiStack_28,param_4);
    *extraout_x14 = uVar4;
    *(undefined4 **)(extraout_x13 + 0x1f8) = extraout_x14 + 2;
    lVar7 = extraout_x13;
    lVar8 = extraout_x15;
LAB_00101d34:
    *(long *)(lVar7 + 0x200) = lVar8 + 0x3c;
    return;
  }
  lVar7 = 0x20;
  bVar2 = false;
  uVar12 = 8;
  piVar9 = (int *)(param_1 + 0x5b0);
  iVar3 = local_4;
  if (local_4 == 0x1000) goto LAB_00101d04;
  do {
    iVar13 = -0x800000;
    piVar11 = piVar10;
    if (iVar3 != -0x1000) {
      iVar13 = 0x1000000;
      iVar1 = 0x1000 - ((uint)(iVar3 * iVar3) >> 0xc);
      if (iVar1 != 0) {
        iVar13 = 0;
        if (iVar1 != 0) {
          iVar13 = 0x1000000 / iVar1;
        }
      }
    }
    while( true ) {
      piVar10 = piVar9;
      lVar8 = 0;
      piVar9 = (int *)((long)piVar11 + lVar7);
      do {
        piVar10[lVar8] = (piVar11[lVar8] - (iVar3 * *piVar9 >> 0xc)) * iVar13 >> 0xc;
        lVar8 = lVar8 + 1;
        piVar9 = piVar9 + -1;
      } while ((uint)lVar8 <= uVar12);
      iVar3 = *(int *)((long)piVar10 + lVar7);
      uVar12 = uVar12 - 1;
      *(int *)((long)aiStack_28 + lVar7) = iVar3;
      lVar7 = lVar7 + -4;
      if (0x1fff < iVar3 + 0x1000U) {
        bVar2 = true;
      }
      if (uVar12 == 0xffffffff) {
        if (bVar2) {
          *(long *)(param_1 + 0x1f8) = lVar6 + 4;
          uVar4 = FUN_00101af8(param_2,param_4);
          *extraout_x14_00 = uVar4;
          lVar6 = 0;
          *(undefined4 **)(extraout_x13_00 + 0x1f8) = extraout_x14_00 + 2;
          do {
            *(short *)(extraout_x15_00 + lVar6 * 2) = (short)*(undefined4 *)(param_3 + lVar6 * 4);
            lVar6 = lVar6 + 1;
            lVar7 = extraout_x13_00;
            lVar8 = extraout_x15_00;
          } while (lVar6 != 0x1e);
          goto LAB_00101d34;
        }
        goto LAB_00101d18;
      }
      piVar9 = piVar11;
      if (iVar3 != 0x1000) break;
LAB_00101d04:
      iVar13 = -0x800000;
      piVar11 = piVar10;
    }
  } while( true );
}

